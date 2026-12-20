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

// Function: func_001AA530
// Address: 0x1aa530 - 0x1aa8c8
void func_001AA530_0x1aa530(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001AA530_0x1aa530");
#endif

    switch (ctx->pc) {
        case 0x1aa530u: goto label_1aa530;
        case 0x1aa534u: goto label_1aa534;
        case 0x1aa538u: goto label_1aa538;
        case 0x1aa53cu: goto label_1aa53c;
        case 0x1aa540u: goto label_1aa540;
        case 0x1aa544u: goto label_1aa544;
        case 0x1aa548u: goto label_1aa548;
        case 0x1aa54cu: goto label_1aa54c;
        case 0x1aa550u: goto label_1aa550;
        case 0x1aa554u: goto label_1aa554;
        case 0x1aa558u: goto label_1aa558;
        case 0x1aa55cu: goto label_1aa55c;
        case 0x1aa560u: goto label_1aa560;
        case 0x1aa564u: goto label_1aa564;
        case 0x1aa568u: goto label_1aa568;
        case 0x1aa56cu: goto label_1aa56c;
        case 0x1aa570u: goto label_1aa570;
        case 0x1aa574u: goto label_1aa574;
        case 0x1aa578u: goto label_1aa578;
        case 0x1aa57cu: goto label_1aa57c;
        case 0x1aa580u: goto label_1aa580;
        case 0x1aa584u: goto label_1aa584;
        case 0x1aa588u: goto label_1aa588;
        case 0x1aa58cu: goto label_1aa58c;
        case 0x1aa590u: goto label_1aa590;
        case 0x1aa594u: goto label_1aa594;
        case 0x1aa598u: goto label_1aa598;
        case 0x1aa59cu: goto label_1aa59c;
        case 0x1aa5a0u: goto label_1aa5a0;
        case 0x1aa5a4u: goto label_1aa5a4;
        case 0x1aa5a8u: goto label_1aa5a8;
        case 0x1aa5acu: goto label_1aa5ac;
        case 0x1aa5b0u: goto label_1aa5b0;
        case 0x1aa5b4u: goto label_1aa5b4;
        case 0x1aa5b8u: goto label_1aa5b8;
        case 0x1aa5bcu: goto label_1aa5bc;
        case 0x1aa5c0u: goto label_1aa5c0;
        case 0x1aa5c4u: goto label_1aa5c4;
        case 0x1aa5c8u: goto label_1aa5c8;
        case 0x1aa5ccu: goto label_1aa5cc;
        case 0x1aa5d0u: goto label_1aa5d0;
        case 0x1aa5d4u: goto label_1aa5d4;
        case 0x1aa5d8u: goto label_1aa5d8;
        case 0x1aa5dcu: goto label_1aa5dc;
        case 0x1aa5e0u: goto label_1aa5e0;
        case 0x1aa5e4u: goto label_1aa5e4;
        case 0x1aa5e8u: goto label_1aa5e8;
        case 0x1aa5ecu: goto label_1aa5ec;
        case 0x1aa5f0u: goto label_1aa5f0;
        case 0x1aa5f4u: goto label_1aa5f4;
        case 0x1aa5f8u: goto label_1aa5f8;
        case 0x1aa5fcu: goto label_1aa5fc;
        case 0x1aa600u: goto label_1aa600;
        case 0x1aa604u: goto label_1aa604;
        case 0x1aa608u: goto label_1aa608;
        case 0x1aa60cu: goto label_1aa60c;
        case 0x1aa610u: goto label_1aa610;
        case 0x1aa614u: goto label_1aa614;
        case 0x1aa618u: goto label_1aa618;
        case 0x1aa61cu: goto label_1aa61c;
        case 0x1aa620u: goto label_1aa620;
        case 0x1aa624u: goto label_1aa624;
        case 0x1aa628u: goto label_1aa628;
        case 0x1aa62cu: goto label_1aa62c;
        case 0x1aa630u: goto label_1aa630;
        case 0x1aa634u: goto label_1aa634;
        case 0x1aa638u: goto label_1aa638;
        case 0x1aa63cu: goto label_1aa63c;
        case 0x1aa640u: goto label_1aa640;
        case 0x1aa644u: goto label_1aa644;
        case 0x1aa648u: goto label_1aa648;
        case 0x1aa64cu: goto label_1aa64c;
        case 0x1aa650u: goto label_1aa650;
        case 0x1aa654u: goto label_1aa654;
        case 0x1aa658u: goto label_1aa658;
        case 0x1aa65cu: goto label_1aa65c;
        case 0x1aa660u: goto label_1aa660;
        case 0x1aa664u: goto label_1aa664;
        case 0x1aa668u: goto label_1aa668;
        case 0x1aa66cu: goto label_1aa66c;
        case 0x1aa670u: goto label_1aa670;
        case 0x1aa674u: goto label_1aa674;
        case 0x1aa678u: goto label_1aa678;
        case 0x1aa67cu: goto label_1aa67c;
        case 0x1aa680u: goto label_1aa680;
        case 0x1aa684u: goto label_1aa684;
        case 0x1aa688u: goto label_1aa688;
        case 0x1aa68cu: goto label_1aa68c;
        case 0x1aa690u: goto label_1aa690;
        case 0x1aa694u: goto label_1aa694;
        case 0x1aa698u: goto label_1aa698;
        case 0x1aa69cu: goto label_1aa69c;
        case 0x1aa6a0u: goto label_1aa6a0;
        case 0x1aa6a4u: goto label_1aa6a4;
        case 0x1aa6a8u: goto label_1aa6a8;
        case 0x1aa6acu: goto label_1aa6ac;
        case 0x1aa6b0u: goto label_1aa6b0;
        case 0x1aa6b4u: goto label_1aa6b4;
        case 0x1aa6b8u: goto label_1aa6b8;
        case 0x1aa6bcu: goto label_1aa6bc;
        case 0x1aa6c0u: goto label_1aa6c0;
        case 0x1aa6c4u: goto label_1aa6c4;
        case 0x1aa6c8u: goto label_1aa6c8;
        case 0x1aa6ccu: goto label_1aa6cc;
        case 0x1aa6d0u: goto label_1aa6d0;
        case 0x1aa6d4u: goto label_1aa6d4;
        case 0x1aa6d8u: goto label_1aa6d8;
        case 0x1aa6dcu: goto label_1aa6dc;
        case 0x1aa6e0u: goto label_1aa6e0;
        case 0x1aa6e4u: goto label_1aa6e4;
        case 0x1aa6e8u: goto label_1aa6e8;
        case 0x1aa6ecu: goto label_1aa6ec;
        case 0x1aa6f0u: goto label_1aa6f0;
        case 0x1aa6f4u: goto label_1aa6f4;
        case 0x1aa6f8u: goto label_1aa6f8;
        case 0x1aa6fcu: goto label_1aa6fc;
        case 0x1aa700u: goto label_1aa700;
        case 0x1aa704u: goto label_1aa704;
        case 0x1aa708u: goto label_1aa708;
        case 0x1aa70cu: goto label_1aa70c;
        case 0x1aa710u: goto label_1aa710;
        case 0x1aa714u: goto label_1aa714;
        case 0x1aa718u: goto label_1aa718;
        case 0x1aa71cu: goto label_1aa71c;
        case 0x1aa720u: goto label_1aa720;
        case 0x1aa724u: goto label_1aa724;
        case 0x1aa728u: goto label_1aa728;
        case 0x1aa72cu: goto label_1aa72c;
        case 0x1aa730u: goto label_1aa730;
        case 0x1aa734u: goto label_1aa734;
        case 0x1aa738u: goto label_1aa738;
        case 0x1aa73cu: goto label_1aa73c;
        case 0x1aa740u: goto label_1aa740;
        case 0x1aa744u: goto label_1aa744;
        case 0x1aa748u: goto label_1aa748;
        case 0x1aa74cu: goto label_1aa74c;
        case 0x1aa750u: goto label_1aa750;
        case 0x1aa754u: goto label_1aa754;
        case 0x1aa758u: goto label_1aa758;
        case 0x1aa75cu: goto label_1aa75c;
        case 0x1aa760u: goto label_1aa760;
        case 0x1aa764u: goto label_1aa764;
        case 0x1aa768u: goto label_1aa768;
        case 0x1aa76cu: goto label_1aa76c;
        case 0x1aa770u: goto label_1aa770;
        case 0x1aa774u: goto label_1aa774;
        case 0x1aa778u: goto label_1aa778;
        case 0x1aa77cu: goto label_1aa77c;
        case 0x1aa780u: goto label_1aa780;
        case 0x1aa784u: goto label_1aa784;
        case 0x1aa788u: goto label_1aa788;
        case 0x1aa78cu: goto label_1aa78c;
        case 0x1aa790u: goto label_1aa790;
        case 0x1aa794u: goto label_1aa794;
        case 0x1aa798u: goto label_1aa798;
        case 0x1aa79cu: goto label_1aa79c;
        case 0x1aa7a0u: goto label_1aa7a0;
        case 0x1aa7a4u: goto label_1aa7a4;
        case 0x1aa7a8u: goto label_1aa7a8;
        case 0x1aa7acu: goto label_1aa7ac;
        case 0x1aa7b0u: goto label_1aa7b0;
        case 0x1aa7b4u: goto label_1aa7b4;
        case 0x1aa7b8u: goto label_1aa7b8;
        case 0x1aa7bcu: goto label_1aa7bc;
        case 0x1aa7c0u: goto label_1aa7c0;
        case 0x1aa7c4u: goto label_1aa7c4;
        case 0x1aa7c8u: goto label_1aa7c8;
        case 0x1aa7ccu: goto label_1aa7cc;
        case 0x1aa7d0u: goto label_1aa7d0;
        case 0x1aa7d4u: goto label_1aa7d4;
        case 0x1aa7d8u: goto label_1aa7d8;
        case 0x1aa7dcu: goto label_1aa7dc;
        case 0x1aa7e0u: goto label_1aa7e0;
        case 0x1aa7e4u: goto label_1aa7e4;
        case 0x1aa7e8u: goto label_1aa7e8;
        case 0x1aa7ecu: goto label_1aa7ec;
        case 0x1aa7f0u: goto label_1aa7f0;
        case 0x1aa7f4u: goto label_1aa7f4;
        case 0x1aa7f8u: goto label_1aa7f8;
        case 0x1aa7fcu: goto label_1aa7fc;
        case 0x1aa800u: goto label_1aa800;
        case 0x1aa804u: goto label_1aa804;
        case 0x1aa808u: goto label_1aa808;
        case 0x1aa80cu: goto label_1aa80c;
        case 0x1aa810u: goto label_1aa810;
        case 0x1aa814u: goto label_1aa814;
        case 0x1aa818u: goto label_1aa818;
        case 0x1aa81cu: goto label_1aa81c;
        case 0x1aa820u: goto label_1aa820;
        case 0x1aa824u: goto label_1aa824;
        case 0x1aa828u: goto label_1aa828;
        case 0x1aa82cu: goto label_1aa82c;
        case 0x1aa830u: goto label_1aa830;
        case 0x1aa834u: goto label_1aa834;
        case 0x1aa838u: goto label_1aa838;
        case 0x1aa83cu: goto label_1aa83c;
        case 0x1aa840u: goto label_1aa840;
        case 0x1aa844u: goto label_1aa844;
        case 0x1aa848u: goto label_1aa848;
        case 0x1aa84cu: goto label_1aa84c;
        case 0x1aa850u: goto label_1aa850;
        case 0x1aa854u: goto label_1aa854;
        case 0x1aa858u: goto label_1aa858;
        case 0x1aa85cu: goto label_1aa85c;
        case 0x1aa860u: goto label_1aa860;
        case 0x1aa864u: goto label_1aa864;
        case 0x1aa868u: goto label_1aa868;
        case 0x1aa86cu: goto label_1aa86c;
        case 0x1aa870u: goto label_1aa870;
        case 0x1aa874u: goto label_1aa874;
        case 0x1aa878u: goto label_1aa878;
        case 0x1aa87cu: goto label_1aa87c;
        case 0x1aa880u: goto label_1aa880;
        case 0x1aa884u: goto label_1aa884;
        case 0x1aa888u: goto label_1aa888;
        case 0x1aa88cu: goto label_1aa88c;
        case 0x1aa890u: goto label_1aa890;
        case 0x1aa894u: goto label_1aa894;
        case 0x1aa898u: goto label_1aa898;
        case 0x1aa89cu: goto label_1aa89c;
        case 0x1aa8a0u: goto label_1aa8a0;
        case 0x1aa8a4u: goto label_1aa8a4;
        case 0x1aa8a8u: goto label_1aa8a8;
        case 0x1aa8acu: goto label_1aa8ac;
        case 0x1aa8b0u: goto label_1aa8b0;
        case 0x1aa8b4u: goto label_1aa8b4;
        case 0x1aa8b8u: goto label_1aa8b8;
        case 0x1aa8bcu: goto label_1aa8bc;
        case 0x1aa8c0u: goto label_1aa8c0;
        case 0x1aa8c4u: goto label_1aa8c4;
        default: break;
    }

    ctx->pc = 0x1aa530u;

label_1aa530:
    // 0x1aa530: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1aa530u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_1aa534:
    // 0x1aa534: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x1aa534u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_1aa538:
    // 0x1aa538: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x1aa538u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_1aa53c:
    // 0x1aa53c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1aa53cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_1aa540:
    // 0x1aa540: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1aa540u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_1aa544:
    // 0x1aa544: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1aa544u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1aa548:
    // 0x1aa548: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1aa548u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_1aa54c:
    // 0x1aa54c: 0x14c00010  bnez        $a2, . + 4 + (0x10 << 2)
label_1aa550:
    if (ctx->pc == 0x1AA550u) {
        ctx->pc = 0x1AA550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA54Cu;
        // 0x1aa550: 0xe7b40050  swc1        $f20, 0x50($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AA554u;
        goto label_1aa554;
    }
    ctx->pc = 0x1AA54Cu;
    {
        const bool branch_taken_0x1aa54c = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x1AA550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA54Cu;
        // 0x1aa550: 0xe7b40050  swc1        $f20, 0x50($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aa54c) {
            ctx->pc = 0x1AA590u;
            goto label_1aa590;
        }
    }
    ctx->pc = 0x1AA554u;
label_1aa554:
    // 0x1aa554: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x1aa554u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_1aa558:
    // 0x1aa558: 0xc04f684  jal         func_13DA10
label_1aa55c:
    if (ctx->pc == 0x1AA55Cu) {
        ctx->pc = 0x1AA55Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA558u;
        // 0x1aa55c: 0x8c44ca0c  lw          $a0, -0x35F4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294953484)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AA560u;
        goto label_1aa560;
    }
    ctx->pc = 0x1AA558u;
    SET_GPR_U32(ctx, 31, 0x1AA560u);
    ctx->pc = 0x1AA55Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AA558u;
    // 0x1aa55c: 0x8c44ca0c  lw          $a0, -0x35F4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294953484)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DA10u, 0x1AA558u, 0x1AA560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AA560u;
label_1aa560:
    // 0x1aa560: 0x3c030030  lui         $v1, 0x30
    ctx->pc = 0x1aa560u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)48 << 16));
label_1aa564:
    // 0x1aa564: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x1aa564u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
label_1aa568:
    // 0x1aa568: 0xac400004  sw          $zero, 0x4($v0)
    ctx->pc = 0x1aa568u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
label_1aa56c:
    // 0x1aa56c: 0x24632618  addiu       $v1, $v1, 0x2618
    ctx->pc = 0x1aa56cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 9752));
label_1aa570:
    // 0x1aa570: 0xac510008  sw          $s1, 0x8($v0)
    ctx->pc = 0x1aa570u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 17));
label_1aa574:
    // 0x1aa574: 0x8c640004  lw          $a0, 0x4($v1)
    ctx->pc = 0x1aa574u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_1aa578:
    // 0x1aa578: 0xac620004  sw          $v0, 0x4($v1)
    ctx->pc = 0x1aa578u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
label_1aa57c:
    // 0x1aa57c: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x1aa57cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
label_1aa580:
    // 0x1aa580: 0xac440004  sw          $a0, 0x4($v0)
    ctx->pc = 0x1aa580u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 4));
label_1aa584:
    // 0x1aa584: 0x100000c9  b           . + 4 + (0xC9 << 2)
label_1aa588:
    if (ctx->pc == 0x1AA588u) {
        ctx->pc = 0x1AA588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA584u;
        // 0x1aa588: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AA58Cu;
        goto label_1aa58c;
    }
    ctx->pc = 0x1AA584u;
    {
        const bool branch_taken_0x1aa584 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AA588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA584u;
        // 0x1aa588: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aa584) {
            ctx->pc = 0x1AA8ACu;
            goto label_1aa8ac;
        }
    }
    ctx->pc = 0x1AA58Cu;
label_1aa58c:
    // 0x1aa58c: 0x0  nop
    ctx->pc = 0x1aa58cu;
    // NOP
label_1aa590:
    // 0x1aa590: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1aa590u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1aa594:
    // 0x1aa594: 0x14c20031  bne         $a2, $v0, . + 4 + (0x31 << 2)
label_1aa598:
    if (ctx->pc == 0x1AA598u) {
        ctx->pc = 0x1AA598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA594u;
        // 0x1aa598: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AA59Cu;
        goto label_1aa59c;
    }
    ctx->pc = 0x1AA594u;
    {
        const bool branch_taken_0x1aa594 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        ctx->pc = 0x1AA598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA594u;
        // 0x1aa598: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aa594) {
            ctx->pc = 0x1AA65Cu;
            goto label_1aa65c;
        }
    }
    ctx->pc = 0x1AA59Cu;
label_1aa59c:
    // 0x1aa59c: 0xc06a732  jal         func_1A9CC8
label_1aa5a0:
    if (ctx->pc == 0x1AA5A0u) {
        ctx->pc = 0x1AA5A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA59Cu;
        // 0x1aa5a0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AA5A4u;
        goto label_1aa5a4;
    }
    ctx->pc = 0x1AA59Cu;
    SET_GPR_U32(ctx, 31, 0x1AA5A4u);
    ctx->pc = 0x1AA5A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AA59Cu;
    // 0x1aa5a0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A9CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A9CC8u, 0x1AA59Cu, 0x1AA5A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AA5A4u;
label_1aa5a4:
    // 0x1aa5a4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1aa5a4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1aa5a8:
    // 0x1aa5a8: 0x50600007  beql        $v1, $zero, . + 4 + (0x7 << 2)
label_1aa5ac:
    if (ctx->pc == 0x1AA5ACu) {
        ctx->pc = 0x1AA5ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA5A8u;
        // 0x1aa5ac: 0x8e2300c0  lw          $v1, 0xC0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 192)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AA5B0u;
        goto label_1aa5b0;
    }
    ctx->pc = 0x1AA5A8u;
    {
        const bool branch_taken_0x1aa5a8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1aa5a8) {
            ctx->pc = 0x1AA5ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AA5A8u;
            // 0x1aa5ac: 0x8e2300c0  lw          $v1, 0xC0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 192)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AA5C8u;
            goto label_1aa5c8;
        }
    }
    ctx->pc = 0x1AA5B0u;
label_1aa5b0:
    // 0x1aa5b0: 0x520000bf  beql        $s0, $zero, . + 4 + (0xBF << 2)
label_1aa5b4:
    if (ctx->pc == 0x1AA5B4u) {
        ctx->pc = 0x1AA5B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA5B0u;
        // 0x1aa5b4: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AA5B8u;
        goto label_1aa5b8;
    }
    ctx->pc = 0x1AA5B0u;
    {
        const bool branch_taken_0x1aa5b0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1aa5b0) {
            ctx->pc = 0x1AA5B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AA5B0u;
            // 0x1aa5b4: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AA8B0u;
            goto label_1aa8b0;
        }
    }
    ctx->pc = 0x1AA5B8u;
label_1aa5b8:
    // 0x1aa5b8: 0x9602002a  lhu         $v0, 0x2A($s0)
    ctx->pc = 0x1aa5b8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 42)));
label_1aa5bc:
    // 0x1aa5bc: 0x146200bc  bne         $v1, $v0, . + 4 + (0xBC << 2)
label_1aa5c0:
    if (ctx->pc == 0x1AA5C0u) {
        ctx->pc = 0x1AA5C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA5BCu;
        // 0x1aa5c0: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AA5C4u;
        goto label_1aa5c4;
    }
    ctx->pc = 0x1AA5BCu;
    {
        const bool branch_taken_0x1aa5bc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1AA5C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA5BCu;
        // 0x1aa5c0: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aa5bc) {
            ctx->pc = 0x1AA8B0u;
            goto label_1aa8b0;
        }
    }
    ctx->pc = 0x1AA5C4u;
label_1aa5c4:
    // 0x1aa5c4: 0x8e2300c0  lw          $v1, 0xC0($s1)
    ctx->pc = 0x1aa5c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 192)));
label_1aa5c8:
    // 0x1aa5c8: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1aa5c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_1aa5cc:
    // 0x1aa5cc: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
label_1aa5d0:
    if (ctx->pc == 0x1AA5D0u) {
        ctx->pc = 0x1AA5D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA5CCu;
        // 0x1aa5d0: 0x263000c0  addiu       $s0, $s1, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 192));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AA5D4u;
        goto label_1aa5d4;
    }
    ctx->pc = 0x1AA5CCu;
    {
        const bool branch_taken_0x1aa5cc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1AA5D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA5CCu;
        // 0x1aa5d0: 0x263000c0  addiu       $s0, $s1, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 192));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aa5cc) {
            ctx->pc = 0x1AA5F4u;
            goto label_1aa5f4;
        }
    }
    ctx->pc = 0x1AA5D4u;
label_1aa5d4:
    // 0x1aa5d4: 0x8e250058  lw          $a1, 0x58($s1)
    ctx->pc = 0x1aa5d4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 88)));
label_1aa5d8:
    // 0x1aa5d8: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x1aa5d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_1aa5dc:
    // 0x1aa5dc: 0xac51cac8  sw          $s1, -0x3538($v0)
    ctx->pc = 0x1aa5dcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4294953672), GPR_U32(ctx, 17));
label_1aa5e0:
    // 0x1aa5e0: 0x26240058  addiu       $a0, $s1, 0x58
    ctx->pc = 0x1aa5e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 88));
label_1aa5e4:
    // 0x1aa5e4: 0xa32821  addu        $a1, $a1, $v1
    ctx->pc = 0x1aa5e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
label_1aa5e8:
    // 0x1aa5e8: 0xc05bc76  jal         func_16F1D8
label_1aa5ec:
    if (ctx->pc == 0x1AA5ECu) {
        ctx->pc = 0x1AA5ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA5E8u;
        // 0x1aa5ec: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AA5F0u;
        goto label_1aa5f0;
    }
    ctx->pc = 0x1AA5E8u;
    SET_GPR_U32(ctx, 31, 0x1AA5F0u);
    ctx->pc = 0x1AA5ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AA5E8u;
    // 0x1aa5ec: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16F1D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16F1D8u, 0x1AA5E8u, 0x1AA5F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AA5F0u;
label_1aa5f0:
    // 0x1aa5f0: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x1aa5f0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_1aa5f4:
    // 0x1aa5f4: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x1aa5f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_1aa5f8:
    // 0x1aa5f8: 0x104000ac  beqz        $v0, . + 4 + (0xAC << 2)
label_1aa5fc:
    if (ctx->pc == 0x1AA5FCu) {
        ctx->pc = 0x1AA5FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA5F8u;
        // 0x1aa5fc: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AA600u;
        goto label_1aa600;
    }
    ctx->pc = 0x1AA5F8u;
    {
        const bool branch_taken_0x1aa5f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AA5FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA5F8u;
        // 0x1aa5fc: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aa5f8) {
            ctx->pc = 0x1AA8ACu;
            goto label_1aa8ac;
        }
    }
    ctx->pc = 0x1AA600u;
label_1aa600:
    // 0x1aa600: 0x8e2200a4  lw          $v0, 0xA4($s1)
    ctx->pc = 0x1aa600u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 164)));
label_1aa604:
    // 0x1aa604: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x1aa604u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_1aa608:
    // 0x1aa608: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x1aa608u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_1aa60c:
    // 0x1aa60c: 0x40f809  jalr        $v0
label_1aa610:
    if (ctx->pc == 0x1AA610u) {
        ctx->pc = 0x1AA610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA60Cu;
        // 0x1aa610: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AA614u;
        goto label_1aa614;
    }
    ctx->pc = 0x1AA60Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1AA614u);
        ctx->pc = 0x1AA610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA60Cu;
        // 0x1aa610: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AA60Cu, 0x1AA614u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1AA614u;
label_1aa614:
    // 0x1aa614: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
label_1aa618:
    if (ctx->pc == 0x1AA618u) {
        ctx->pc = 0x1AA61Cu;
        goto label_1aa61c;
    }
    ctx->pc = 0x1AA614u;
    {
        const bool branch_taken_0x1aa614 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1aa614) {
            ctx->pc = 0x1AA644u;
            goto label_1aa644;
        }
    }
    ctx->pc = 0x1AA61Cu;
label_1aa61c:
    // 0x1aa61c: 0xc6340068  lwc1        $f20, 0x68($s1)
    ctx->pc = 0x1aa61cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_1aa620:
    // 0x1aa620: 0xc06a6c6  jal         func_1A9B18
label_1aa624:
    if (ctx->pc == 0x1AA624u) {
        ctx->pc = 0x1AA624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA620u;
        // 0x1aa624: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AA628u;
        goto label_1aa628;
    }
    ctx->pc = 0x1AA620u;
    SET_GPR_U32(ctx, 31, 0x1AA628u);
    ctx->pc = 0x1AA624u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AA620u;
    // 0x1aa624: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A9B18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A9B18u, 0x1AA620u, 0x1AA628u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AA628u;
label_1aa628:
    // 0x1aa628: 0x4600a500  add.s       $f20, $f20, $f0
    ctx->pc = 0x1aa628u;
    ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
label_1aa62c:
    // 0x1aa62c: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x1aa62cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_1aa630:
    // 0x1aa630: 0xc440cac0  lwc1        $f0, -0x3540($v0)
    ctx->pc = 0x1aa630u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4294953664)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1aa634:
    // 0x1aa634: 0x4600a036  c.le.s      $f20, $f0
    ctx->pc = 0x1aa634u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_1aa638:
    // 0x1aa638: 0x0  nop
    ctx->pc = 0x1aa638u;
    // NOP
label_1aa63c:
    // 0x1aa63c: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
label_1aa640:
    if (ctx->pc == 0x1AA640u) {
        ctx->pc = 0x1AA640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA63Cu;
        // 0x1aa640: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AA644u;
        goto label_1aa644;
    }
    ctx->pc = 0x1AA63Cu;
    {
        const bool branch_taken_0x1aa63c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1aa63c) {
            ctx->pc = 0x1AA640u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AA63Cu;
            // 0x1aa640: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AA644u;
            goto label_1aa644;
        }
    }
    ctx->pc = 0x1AA644u;
label_1aa644:
    // 0x1aa644: 0x12000099  beqz        $s0, . + 4 + (0x99 << 2)
label_1aa648:
    if (ctx->pc == 0x1AA648u) {
        ctx->pc = 0x1AA648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA644u;
        // 0x1aa648: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AA64Cu;
        goto label_1aa64c;
    }
    ctx->pc = 0x1AA644u;
    {
        const bool branch_taken_0x1aa644 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AA648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA644u;
        // 0x1aa648: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aa644) {
            ctx->pc = 0x1AA8ACu;
            goto label_1aa8ac;
        }
    }
    ctx->pc = 0x1AA64Cu;
label_1aa64c:
    // 0x1aa64c: 0xc0873a6  jal         func_21CE98
label_1aa650:
    if (ctx->pc == 0x1AA650u) {
        ctx->pc = 0x1AA650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA64Cu;
        // 0x1aa650: 0x2405000e  addiu       $a1, $zero, 0xE (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AA654u;
        goto label_1aa654;
    }
    ctx->pc = 0x1AA64Cu;
    SET_GPR_U32(ctx, 31, 0x1AA654u);
    ctx->pc = 0x1AA650u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AA64Cu;
    // 0x1aa650: 0x2405000e  addiu       $a1, $zero, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21CE98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21CE98u, 0x1AA64Cu, 0x1AA654u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AA654u;
label_1aa654:
    // 0x1aa654: 0x10000096  b           . + 4 + (0x96 << 2)
label_1aa658:
    if (ctx->pc == 0x1AA658u) {
        ctx->pc = 0x1AA658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA654u;
        // 0x1aa658: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AA65Cu;
        goto label_1aa65c;
    }
    ctx->pc = 0x1AA654u;
    {
        const bool branch_taken_0x1aa654 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AA658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA654u;
        // 0x1aa658: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aa654) {
            ctx->pc = 0x1AA8B0u;
            goto label_1aa8b0;
        }
    }
    ctx->pc = 0x1AA65Cu;
label_1aa65c:
    // 0x1aa65c: 0x10c20005  beq         $a2, $v0, . + 4 + (0x5 << 2)
label_1aa660:
    if (ctx->pc == 0x1AA660u) {
        ctx->pc = 0x1AA660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA65Cu;
        // 0x1aa660: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AA664u;
        goto label_1aa664;
    }
    ctx->pc = 0x1AA65Cu;
    {
        const bool branch_taken_0x1aa65c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x1AA660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA65Cu;
        // 0x1aa660: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aa65c) {
            ctx->pc = 0x1AA674u;
            goto label_1aa674;
        }
    }
    ctx->pc = 0x1AA664u;
label_1aa664:
    // 0x1aa664: 0x14c20020  bne         $a2, $v0, . + 4 + (0x20 << 2)
label_1aa668:
    if (ctx->pc == 0x1AA668u) {
        ctx->pc = 0x1AA668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA664u;
        // 0x1aa668: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AA66Cu;
        goto label_1aa66c;
    }
    ctx->pc = 0x1AA664u;
    {
        const bool branch_taken_0x1aa664 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        ctx->pc = 0x1AA668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA664u;
        // 0x1aa668: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aa664) {
            ctx->pc = 0x1AA6E8u;
            goto label_1aa6e8;
        }
    }
    ctx->pc = 0x1AA66Cu;
label_1aa66c:
    // 0x1aa66c: 0x1200001e  beqz        $s0, . + 4 + (0x1E << 2)
label_1aa670:
    if (ctx->pc == 0x1AA670u) {
        ctx->pc = 0x1AA674u;
        goto label_1aa674;
    }
    ctx->pc = 0x1AA66Cu;
    {
        const bool branch_taken_0x1aa66c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1aa66c) {
            ctx->pc = 0x1AA6E8u;
            goto label_1aa6e8;
        }
    }
    ctx->pc = 0x1AA674u;
label_1aa674:
    // 0x1aa674: 0xc06a732  jal         func_1A9CC8
label_1aa678:
    if (ctx->pc == 0x1AA678u) {
        ctx->pc = 0x1AA678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA674u;
        // 0x1aa678: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AA67Cu;
        goto label_1aa67c;
    }
    ctx->pc = 0x1AA674u;
    SET_GPR_U32(ctx, 31, 0x1AA67Cu);
    ctx->pc = 0x1AA678u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AA674u;
    // 0x1aa678: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A9CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A9CC8u, 0x1AA674u, 0x1AA67Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AA67Cu;
label_1aa67c:
    // 0x1aa67c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1aa67cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1aa680:
    // 0x1aa680: 0x50600007  beql        $v1, $zero, . + 4 + (0x7 << 2)
label_1aa684:
    if (ctx->pc == 0x1AA684u) {
        ctx->pc = 0x1AA684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA680u;
        // 0x1aa684: 0x8e2300c0  lw          $v1, 0xC0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 192)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AA688u;
        goto label_1aa688;
    }
    ctx->pc = 0x1AA680u;
    {
        const bool branch_taken_0x1aa680 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1aa680) {
            ctx->pc = 0x1AA684u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AA680u;
            // 0x1aa684: 0x8e2300c0  lw          $v1, 0xC0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 192)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AA6A0u;
            goto label_1aa6a0;
        }
    }
    ctx->pc = 0x1AA688u;
label_1aa688:
    // 0x1aa688: 0x52000089  beql        $s0, $zero, . + 4 + (0x89 << 2)
label_1aa68c:
    if (ctx->pc == 0x1AA68Cu) {
        ctx->pc = 0x1AA68Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA688u;
        // 0x1aa68c: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AA690u;
        goto label_1aa690;
    }
    ctx->pc = 0x1AA688u;
    {
        const bool branch_taken_0x1aa688 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1aa688) {
            ctx->pc = 0x1AA68Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AA688u;
            // 0x1aa68c: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AA8B0u;
            goto label_1aa8b0;
        }
    }
    ctx->pc = 0x1AA690u;
label_1aa690:
    // 0x1aa690: 0x9602002a  lhu         $v0, 0x2A($s0)
    ctx->pc = 0x1aa690u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 42)));
label_1aa694:
    // 0x1aa694: 0x14620086  bne         $v1, $v0, . + 4 + (0x86 << 2)
label_1aa698:
    if (ctx->pc == 0x1AA698u) {
        ctx->pc = 0x1AA698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA694u;
        // 0x1aa698: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AA69Cu;
        goto label_1aa69c;
    }
    ctx->pc = 0x1AA694u;
    {
        const bool branch_taken_0x1aa694 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1AA698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA694u;
        // 0x1aa698: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aa694) {
            ctx->pc = 0x1AA8B0u;
            goto label_1aa8b0;
        }
    }
    ctx->pc = 0x1AA69Cu;
label_1aa69c:
    // 0x1aa69c: 0x8e2300c0  lw          $v1, 0xC0($s1)
    ctx->pc = 0x1aa69cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 192)));
label_1aa6a0:
    // 0x1aa6a0: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1aa6a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_1aa6a4:
    // 0x1aa6a4: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
label_1aa6a8:
    if (ctx->pc == 0x1AA6A8u) {
        ctx->pc = 0x1AA6A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA6A4u;
        // 0x1aa6a8: 0x263000c0  addiu       $s0, $s1, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 192));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AA6ACu;
        goto label_1aa6ac;
    }
    ctx->pc = 0x1AA6A4u;
    {
        const bool branch_taken_0x1aa6a4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1AA6A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA6A4u;
        // 0x1aa6a8: 0x263000c0  addiu       $s0, $s1, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 192));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aa6a4) {
            ctx->pc = 0x1AA6CCu;
            goto label_1aa6cc;
        }
    }
    ctx->pc = 0x1AA6ACu;
label_1aa6ac:
    // 0x1aa6ac: 0x8e250058  lw          $a1, 0x58($s1)
    ctx->pc = 0x1aa6acu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 88)));
label_1aa6b0:
    // 0x1aa6b0: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x1aa6b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_1aa6b4:
    // 0x1aa6b4: 0xac51cac8  sw          $s1, -0x3538($v0)
    ctx->pc = 0x1aa6b4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4294953672), GPR_U32(ctx, 17));
label_1aa6b8:
    // 0x1aa6b8: 0x26240058  addiu       $a0, $s1, 0x58
    ctx->pc = 0x1aa6b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 88));
label_1aa6bc:
    // 0x1aa6bc: 0xa32821  addu        $a1, $a1, $v1
    ctx->pc = 0x1aa6bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
label_1aa6c0:
    // 0x1aa6c0: 0xc05bc76  jal         func_16F1D8
label_1aa6c4:
    if (ctx->pc == 0x1AA6C4u) {
        ctx->pc = 0x1AA6C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA6C0u;
        // 0x1aa6c4: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AA6C8u;
        goto label_1aa6c8;
    }
    ctx->pc = 0x1AA6C0u;
    SET_GPR_U32(ctx, 31, 0x1AA6C8u);
    ctx->pc = 0x1AA6C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AA6C0u;
    // 0x1aa6c4: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16F1D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16F1D8u, 0x1AA6C0u, 0x1AA6C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AA6C8u;
label_1aa6c8:
    // 0x1aa6c8: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x1aa6c8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_1aa6cc:
    // 0x1aa6cc: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x1aa6ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_1aa6d0:
    // 0x1aa6d0: 0x10400076  beqz        $v0, . + 4 + (0x76 << 2)
label_1aa6d4:
    if (ctx->pc == 0x1AA6D4u) {
        ctx->pc = 0x1AA6D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA6D0u;
        // 0x1aa6d4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AA6D8u;
        goto label_1aa6d8;
    }
    ctx->pc = 0x1AA6D0u;
    {
        const bool branch_taken_0x1aa6d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AA6D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA6D0u;
        // 0x1aa6d4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aa6d0) {
            ctx->pc = 0x1AA8ACu;
            goto label_1aa8ac;
        }
    }
    ctx->pc = 0x1AA6D8u;
label_1aa6d8:
    // 0x1aa6d8: 0xc0873a6  jal         func_21CE98
label_1aa6dc:
    if (ctx->pc == 0x1AA6DCu) {
        ctx->pc = 0x1AA6DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA6D8u;
        // 0x1aa6dc: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AA6E0u;
        goto label_1aa6e0;
    }
    ctx->pc = 0x1AA6D8u;
    SET_GPR_U32(ctx, 31, 0x1AA6E0u);
    ctx->pc = 0x1AA6DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AA6D8u;
    // 0x1aa6dc: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21CE98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21CE98u, 0x1AA6D8u, 0x1AA6E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AA6E0u;
label_1aa6e0:
    // 0x1aa6e0: 0x10000073  b           . + 4 + (0x73 << 2)
label_1aa6e4:
    if (ctx->pc == 0x1AA6E4u) {
        ctx->pc = 0x1AA6E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA6E0u;
        // 0x1aa6e4: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AA6E8u;
        goto label_1aa6e8;
    }
    ctx->pc = 0x1AA6E0u;
    {
        const bool branch_taken_0x1aa6e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AA6E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA6E0u;
        // 0x1aa6e4: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aa6e0) {
            ctx->pc = 0x1AA8B0u;
            goto label_1aa8b0;
        }
    }
    ctx->pc = 0x1AA6E8u;
label_1aa6e8:
    // 0x1aa6e8: 0x14c20037  bne         $a2, $v0, . + 4 + (0x37 << 2)
label_1aa6ec:
    if (ctx->pc == 0x1AA6ECu) {
        ctx->pc = 0x1AA6ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA6E8u;
        // 0x1aa6ec: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AA6F0u;
        goto label_1aa6f0;
    }
    ctx->pc = 0x1AA6E8u;
    {
        const bool branch_taken_0x1aa6e8 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        ctx->pc = 0x1AA6ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA6E8u;
        // 0x1aa6ec: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aa6e8) {
            ctx->pc = 0x1AA7C8u;
            goto label_1aa7c8;
        }
    }
    ctx->pc = 0x1AA6F0u;
label_1aa6f0:
    // 0x1aa6f0: 0xc06a732  jal         func_1A9CC8
label_1aa6f4:
    if (ctx->pc == 0x1AA6F4u) {
        ctx->pc = 0x1AA6F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA6F0u;
        // 0x1aa6f4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AA6F8u;
        goto label_1aa6f8;
    }
    ctx->pc = 0x1AA6F0u;
    SET_GPR_U32(ctx, 31, 0x1AA6F8u);
    ctx->pc = 0x1AA6F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AA6F0u;
    // 0x1aa6f4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A9CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A9CC8u, 0x1AA6F0u, 0x1AA6F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AA6F8u;
label_1aa6f8:
    // 0x1aa6f8: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1aa6f8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1aa6fc:
    // 0x1aa6fc: 0x96230046  lhu         $v1, 0x46($s1)
    ctx->pc = 0x1aa6fcu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 70)));
label_1aa700:
    // 0x1aa700: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1aa700u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1aa704:
    // 0x1aa704: 0x10620012  beq         $v1, $v0, . + 4 + (0x12 << 2)
label_1aa708:
    if (ctx->pc == 0x1AA708u) {
        ctx->pc = 0x1AA708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA704u;
        // 0x1aa708: 0x28620003  slti        $v0, $v1, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AA70Cu;
        goto label_1aa70c;
    }
    ctx->pc = 0x1AA704u;
    {
        const bool branch_taken_0x1aa704 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1AA708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA704u;
        // 0x1aa708: 0x28620003  slti        $v0, $v1, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aa704) {
            ctx->pc = 0x1AA750u;
            goto label_1aa750;
        }
    }
    ctx->pc = 0x1AA70Cu;
label_1aa70c:
    // 0x1aa70c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_1aa710:
    if (ctx->pc == 0x1AA710u) {
        ctx->pc = 0x1AA710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA70Cu;
        // 0x1aa710: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AA714u;
        goto label_1aa714;
    }
    ctx->pc = 0x1AA70Cu;
    {
        const bool branch_taken_0x1aa70c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AA710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA70Cu;
        // 0x1aa710: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aa70c) {
            ctx->pc = 0x1AA724u;
            goto label_1aa724;
        }
    }
    ctx->pc = 0x1AA714u;
label_1aa714:
    // 0x1aa714: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
label_1aa718:
    if (ctx->pc == 0x1AA718u) {
        ctx->pc = 0x1AA71Cu;
        goto label_1aa71c;
    }
    ctx->pc = 0x1AA714u;
    {
        const bool branch_taken_0x1aa714 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1aa714) {
            ctx->pc = 0x1AA738u;
            goto label_1aa738;
        }
    }
    ctx->pc = 0x1AA71Cu;
label_1aa71c:
    // 0x1aa71c: 0x10000064  b           . + 4 + (0x64 << 2)
label_1aa720:
    if (ctx->pc == 0x1AA720u) {
        ctx->pc = 0x1AA720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA71Cu;
        // 0x1aa720: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AA724u;
        goto label_1aa724;
    }
    ctx->pc = 0x1AA71Cu;
    {
        const bool branch_taken_0x1aa71c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AA720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA71Cu;
        // 0x1aa720: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aa71c) {
            ctx->pc = 0x1AA8B0u;
            goto label_1aa8b0;
        }
    }
    ctx->pc = 0x1AA724u;
label_1aa724:
    // 0x1aa724: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1aa724u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_1aa728:
    // 0x1aa728: 0x10620019  beq         $v1, $v0, . + 4 + (0x19 << 2)
label_1aa72c:
    if (ctx->pc == 0x1AA72Cu) {
        ctx->pc = 0x1AA730u;
        goto label_1aa730;
    }
    ctx->pc = 0x1AA728u;
    {
        const bool branch_taken_0x1aa728 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1aa728) {
            ctx->pc = 0x1AA790u;
            goto label_1aa790;
        }
    }
    ctx->pc = 0x1AA730u;
label_1aa730:
    // 0x1aa730: 0x1000005f  b           . + 4 + (0x5F << 2)
label_1aa734:
    if (ctx->pc == 0x1AA734u) {
        ctx->pc = 0x1AA734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA730u;
        // 0x1aa734: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AA738u;
        goto label_1aa738;
    }
    ctx->pc = 0x1AA730u;
    {
        const bool branch_taken_0x1aa730 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AA734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA730u;
        // 0x1aa734: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aa730) {
            ctx->pc = 0x1AA8B0u;
            goto label_1aa8b0;
        }
    }
    ctx->pc = 0x1AA738u;
label_1aa738:
    // 0x1aa738: 0x12400011  beqz        $s2, . + 4 + (0x11 << 2)
label_1aa73c:
    if (ctx->pc == 0x1AA73Cu) {
        ctx->pc = 0x1AA73Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA738u;
        // 0x1aa73c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AA740u;
        goto label_1aa740;
    }
    ctx->pc = 0x1AA738u;
    {
        const bool branch_taken_0x1aa738 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AA73Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA738u;
        // 0x1aa73c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aa738) {
            ctx->pc = 0x1AA780u;
            goto label_1aa780;
        }
    }
    ctx->pc = 0x1AA740u;
label_1aa740:
    // 0x1aa740: 0x5200005b  beql        $s0, $zero, . + 4 + (0x5B << 2)
label_1aa744:
    if (ctx->pc == 0x1AA744u) {
        ctx->pc = 0x1AA744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA740u;
        // 0x1aa744: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AA748u;
        goto label_1aa748;
    }
    ctx->pc = 0x1AA740u;
    {
        const bool branch_taken_0x1aa740 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1aa740) {
            ctx->pc = 0x1AA744u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AA740u;
            // 0x1aa744: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AA8B0u;
            goto label_1aa8b0;
        }
    }
    ctx->pc = 0x1AA748u;
label_1aa748:
    // 0x1aa748: 0x1000000a  b           . + 4 + (0xA << 2)
label_1aa74c:
    if (ctx->pc == 0x1AA74Cu) {
        ctx->pc = 0x1AA74Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA748u;
        // 0x1aa74c: 0x9602002a  lhu         $v0, 0x2A($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 42)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AA750u;
        goto label_1aa750;
    }
    ctx->pc = 0x1AA748u;
    {
        const bool branch_taken_0x1aa748 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AA74Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA748u;
        // 0x1aa74c: 0x9602002a  lhu         $v0, 0x2A($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 42)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aa748) {
            ctx->pc = 0x1AA774u;
            goto label_1aa774;
        }
    }
    ctx->pc = 0x1AA750u;
label_1aa750:
    // 0x1aa750: 0x12000056  beqz        $s0, . + 4 + (0x56 << 2)
label_1aa754:
    if (ctx->pc == 0x1AA754u) {
        ctx->pc = 0x1AA754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA750u;
        // 0x1aa754: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AA758u;
        goto label_1aa758;
    }
    ctx->pc = 0x1AA750u;
    {
        const bool branch_taken_0x1aa750 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AA754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA750u;
        // 0x1aa754: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aa750) {
            ctx->pc = 0x1AA8ACu;
            goto label_1aa8ac;
        }
    }
    ctx->pc = 0x1AA758u;
label_1aa758:
    // 0x1aa758: 0xc0696f0  jal         func_1A5BC0
label_1aa75c:
    if (ctx->pc == 0x1AA75Cu) {
        ctx->pc = 0x1AA75Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA758u;
        // 0x1aa75c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AA760u;
        goto label_1aa760;
    }
    ctx->pc = 0x1AA758u;
    SET_GPR_U32(ctx, 31, 0x1AA760u);
    ctx->pc = 0x1AA75Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AA758u;
    // 0x1aa75c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A5BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A5BC0u, 0x1AA758u, 0x1AA760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AA760u;
label_1aa760:
    // 0x1aa760: 0x50400053  beql        $v0, $zero, . + 4 + (0x53 << 2)
label_1aa764:
    if (ctx->pc == 0x1AA764u) {
        ctx->pc = 0x1AA764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA760u;
        // 0x1aa764: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AA768u;
        goto label_1aa768;
    }
    ctx->pc = 0x1AA760u;
    {
        const bool branch_taken_0x1aa760 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1aa760) {
            ctx->pc = 0x1AA764u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AA760u;
            // 0x1aa764: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AA8B0u;
            goto label_1aa8b0;
        }
    }
    ctx->pc = 0x1AA768u;
label_1aa768:
    // 0x1aa768: 0x12400005  beqz        $s2, . + 4 + (0x5 << 2)
label_1aa76c:
    if (ctx->pc == 0x1AA76Cu) {
        ctx->pc = 0x1AA76Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA768u;
        // 0x1aa76c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AA770u;
        goto label_1aa770;
    }
    ctx->pc = 0x1AA768u;
    {
        const bool branch_taken_0x1aa768 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AA76Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA768u;
        // 0x1aa76c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aa768) {
            ctx->pc = 0x1AA780u;
            goto label_1aa780;
        }
    }
    ctx->pc = 0x1AA770u;
label_1aa770:
    // 0x1aa770: 0x9602002a  lhu         $v0, 0x2A($s0)
    ctx->pc = 0x1aa770u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 42)));
label_1aa774:
    // 0x1aa774: 0x5642004e  bnel        $s2, $v0, . + 4 + (0x4E << 2)
label_1aa778:
    if (ctx->pc == 0x1AA778u) {
        ctx->pc = 0x1AA778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA774u;
        // 0x1aa778: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AA77Cu;
        goto label_1aa77c;
    }
    ctx->pc = 0x1AA774u;
    {
        const bool branch_taken_0x1aa774 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        if (branch_taken_0x1aa774) {
            ctx->pc = 0x1AA778u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AA774u;
            // 0x1aa778: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AA8B0u;
            goto label_1aa8b0;
        }
    }
    ctx->pc = 0x1AA77Cu;
label_1aa77c:
    // 0x1aa77c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1aa77cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1aa780:
    // 0x1aa780: 0xc06a416  jal         func_1A9058
label_1aa784:
    if (ctx->pc == 0x1AA784u) {
        ctx->pc = 0x1AA784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA780u;
        // 0x1aa784: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AA788u;
        goto label_1aa788;
    }
    ctx->pc = 0x1AA780u;
    SET_GPR_U32(ctx, 31, 0x1AA788u);
    ctx->pc = 0x1AA784u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AA780u;
    // 0x1aa784: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A9058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A9058u, 0x1AA780u, 0x1AA788u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AA788u;
label_1aa788:
    // 0x1aa788: 0x10000049  b           . + 4 + (0x49 << 2)
label_1aa78c:
    if (ctx->pc == 0x1AA78Cu) {
        ctx->pc = 0x1AA78Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA788u;
        // 0x1aa78c: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AA790u;
        goto label_1aa790;
    }
    ctx->pc = 0x1AA788u;
    {
        const bool branch_taken_0x1aa788 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AA78Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA788u;
        // 0x1aa78c: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aa788) {
            ctx->pc = 0x1AA8B0u;
            goto label_1aa8b0;
        }
    }
    ctx->pc = 0x1AA790u;
label_1aa790:
    // 0x1aa790: 0x52000047  beql        $s0, $zero, . + 4 + (0x47 << 2)
label_1aa794:
    if (ctx->pc == 0x1AA794u) {
        ctx->pc = 0x1AA794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA790u;
        // 0x1aa794: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AA798u;
        goto label_1aa798;
    }
    ctx->pc = 0x1AA790u;
    {
        const bool branch_taken_0x1aa790 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1aa790) {
            ctx->pc = 0x1AA794u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AA790u;
            // 0x1aa794: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AA8B0u;
            goto label_1aa8b0;
        }
    }
    ctx->pc = 0x1AA798u;
label_1aa798:
    // 0x1aa798: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x1aa798u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
label_1aa79c:
    // 0x1aa79c: 0x50400044  beql        $v0, $zero, . + 4 + (0x44 << 2)
label_1aa7a0:
    if (ctx->pc == 0x1AA7A0u) {
        ctx->pc = 0x1AA7A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA79Cu;
        // 0x1aa7a0: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AA7A4u;
        goto label_1aa7a4;
    }
    ctx->pc = 0x1AA79Cu;
    {
        const bool branch_taken_0x1aa79c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1aa79c) {
            ctx->pc = 0x1AA7A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AA79Cu;
            // 0x1aa7a0: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AA8B0u;
            goto label_1aa8b0;
        }
    }
    ctx->pc = 0x1AA7A4u;
label_1aa7a4:
    // 0x1aa7a4: 0x8c430054  lw          $v1, 0x54($v0)
    ctx->pc = 0x1aa7a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 84)));
label_1aa7a8:
    // 0x1aa7a8: 0x8e220054  lw          $v0, 0x54($s1)
    ctx->pc = 0x1aa7a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 84)));
label_1aa7ac:
    // 0x1aa7ac: 0x54620040  bnel        $v1, $v0, . + 4 + (0x40 << 2)
label_1aa7b0:
    if (ctx->pc == 0x1AA7B0u) {
        ctx->pc = 0x1AA7B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA7ACu;
        // 0x1aa7b0: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AA7B4u;
        goto label_1aa7b4;
    }
    ctx->pc = 0x1AA7ACu;
    {
        const bool branch_taken_0x1aa7ac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1aa7ac) {
            ctx->pc = 0x1AA7B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AA7ACu;
            // 0x1aa7b0: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AA8B0u;
            goto label_1aa8b0;
        }
    }
    ctx->pc = 0x1AA7B4u;
label_1aa7b4:
    // 0x1aa7b4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1aa7b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1aa7b8:
    // 0x1aa7b8: 0xc06a416  jal         func_1A9058
label_1aa7bc:
    if (ctx->pc == 0x1AA7BCu) {
        ctx->pc = 0x1AA7BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA7B8u;
        // 0x1aa7bc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AA7C0u;
        goto label_1aa7c0;
    }
    ctx->pc = 0x1AA7B8u;
    SET_GPR_U32(ctx, 31, 0x1AA7C0u);
    ctx->pc = 0x1AA7BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AA7B8u;
    // 0x1aa7bc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A9058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A9058u, 0x1AA7B8u, 0x1AA7C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AA7C0u;
label_1aa7c0:
    // 0x1aa7c0: 0x1000003b  b           . + 4 + (0x3B << 2)
label_1aa7c4:
    if (ctx->pc == 0x1AA7C4u) {
        ctx->pc = 0x1AA7C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA7C0u;
        // 0x1aa7c4: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AA7C8u;
        goto label_1aa7c8;
    }
    ctx->pc = 0x1AA7C0u;
    {
        const bool branch_taken_0x1aa7c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AA7C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA7C0u;
        // 0x1aa7c4: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aa7c0) {
            ctx->pc = 0x1AA8B0u;
            goto label_1aa8b0;
        }
    }
    ctx->pc = 0x1AA7C8u;
label_1aa7c8:
    // 0x1aa7c8: 0x14c20013  bne         $a2, $v0, . + 4 + (0x13 << 2)
label_1aa7cc:
    if (ctx->pc == 0x1AA7CCu) {
        ctx->pc = 0x1AA7CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA7C8u;
        // 0x1aa7cc: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AA7D0u;
        goto label_1aa7d0;
    }
    ctx->pc = 0x1AA7C8u;
    {
        const bool branch_taken_0x1aa7c8 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        ctx->pc = 0x1AA7CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA7C8u;
        // 0x1aa7cc: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aa7c8) {
            ctx->pc = 0x1AA818u;
            goto label_1aa818;
        }
    }
    ctx->pc = 0x1AA7D0u;
label_1aa7d0:
    // 0x1aa7d0: 0xc6200068  lwc1        $f0, 0x68($s1)
    ctx->pc = 0x1aa7d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1aa7d4:
    // 0x1aa7d4: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x1aa7d4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_1aa7d8:
    // 0x1aa7d8: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x1aa7d8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_1aa7dc:
    // 0x1aa7dc: 0x0  nop
    ctx->pc = 0x1aa7dcu;
    // NOP
label_1aa7e0:
    // 0x1aa7e0: 0x45000033  bc1f        . + 4 + (0x33 << 2)
label_1aa7e4:
    if (ctx->pc == 0x1AA7E4u) {
        ctx->pc = 0x1AA7E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA7E0u;
        // 0x1aa7e4: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AA7E8u;
        goto label_1aa7e8;
    }
    ctx->pc = 0x1AA7E0u;
    {
        const bool branch_taken_0x1aa7e0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1AA7E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA7E0u;
        // 0x1aa7e4: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aa7e0) {
            ctx->pc = 0x1AA8B0u;
            goto label_1aa8b0;
        }
    }
    ctx->pc = 0x1AA7E8u;
label_1aa7e8:
    // 0x1aa7e8: 0xc06a6c6  jal         func_1A9B18
label_1aa7ec:
    if (ctx->pc == 0x1AA7ECu) {
        ctx->pc = 0x1AA7ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA7E8u;
        // 0x1aa7ec: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AA7F0u;
        goto label_1aa7f0;
    }
    ctx->pc = 0x1AA7E8u;
    SET_GPR_U32(ctx, 31, 0x1AA7F0u);
    ctx->pc = 0x1AA7ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AA7E8u;
    // 0x1aa7ec: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A9B18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A9B18u, 0x1AA7E8u, 0x1AA7F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AA7F0u;
label_1aa7f0:
    // 0x1aa7f0: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x1aa7f0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_1aa7f4:
    // 0x1aa7f4: 0x0  nop
    ctx->pc = 0x1aa7f4u;
    // NOP
label_1aa7f8:
    // 0x1aa7f8: 0x4500002c  bc1f        . + 4 + (0x2C << 2)
label_1aa7fc:
    if (ctx->pc == 0x1AA7FCu) {
        ctx->pc = 0x1AA7FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA7F8u;
        // 0x1aa7fc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AA800u;
        goto label_1aa800;
    }
    ctx->pc = 0x1AA7F8u;
    {
        const bool branch_taken_0x1aa7f8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1AA7FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA7F8u;
        // 0x1aa7fc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aa7f8) {
            ctx->pc = 0x1AA8ACu;
            goto label_1aa8ac;
        }
    }
    ctx->pc = 0x1AA800u;
label_1aa800:
    // 0x1aa800: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1aa800u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1aa804:
    // 0x1aa804: 0xc48c0068  lwc1        $f12, 0x68($a0)
    ctx->pc = 0x1aa804u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_1aa808:
    // 0x1aa808: 0xc06c6da  jal         func_1B1B68
label_1aa80c:
    if (ctx->pc == 0x1AA80Cu) {
        ctx->pc = 0x1AA80Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA808u;
        // 0x1aa80c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AA810u;
        goto label_1aa810;
    }
    ctx->pc = 0x1AA808u;
    SET_GPR_U32(ctx, 31, 0x1AA810u);
    ctx->pc = 0x1AA80Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AA808u;
    // 0x1aa80c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B1B68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B1B68u, 0x1AA808u, 0x1AA810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AA810u;
label_1aa810:
    // 0x1aa810: 0x10000027  b           . + 4 + (0x27 << 2)
label_1aa814:
    if (ctx->pc == 0x1AA814u) {
        ctx->pc = 0x1AA814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA810u;
        // 0x1aa814: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AA818u;
        goto label_1aa818;
    }
    ctx->pc = 0x1AA810u;
    {
        const bool branch_taken_0x1aa810 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AA814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA810u;
        // 0x1aa814: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aa810) {
            ctx->pc = 0x1AA8B0u;
            goto label_1aa8b0;
        }
    }
    ctx->pc = 0x1AA818u;
label_1aa818:
    // 0x1aa818: 0x14c20004  bne         $a2, $v0, . + 4 + (0x4 << 2)
label_1aa81c:
    if (ctx->pc == 0x1AA81Cu) {
        ctx->pc = 0x1AA81Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA818u;
        // 0x1aa81c: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AA820u;
        goto label_1aa820;
    }
    ctx->pc = 0x1AA818u;
    {
        const bool branch_taken_0x1aa818 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        ctx->pc = 0x1AA81Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA818u;
        // 0x1aa81c: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aa818) {
            ctx->pc = 0x1AA82Cu;
            goto label_1aa82c;
        }
    }
    ctx->pc = 0x1AA820u;
label_1aa820:
    // 0x1aa820: 0xc600000c  lwc1        $f0, 0xC($s0)
    ctx->pc = 0x1aa820u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1aa824:
    // 0x1aa824: 0x10000021  b           . + 4 + (0x21 << 2)
label_1aa828:
    if (ctx->pc == 0x1AA828u) {
        ctx->pc = 0x1AA828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA824u;
        // 0x1aa828: 0xe6200068  swc1        $f0, 0x68($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 104), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AA82Cu;
        goto label_1aa82c;
    }
    ctx->pc = 0x1AA824u;
    {
        const bool branch_taken_0x1aa824 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AA828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA824u;
        // 0x1aa828: 0xe6200068  swc1        $f0, 0x68($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 104), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aa824) {
            ctx->pc = 0x1AA8ACu;
            goto label_1aa8ac;
        }
    }
    ctx->pc = 0x1AA82Cu;
label_1aa82c:
    // 0x1aa82c: 0x54c20020  bnel        $a2, $v0, . + 4 + (0x20 << 2)
label_1aa830:
    if (ctx->pc == 0x1AA830u) {
        ctx->pc = 0x1AA830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA82Cu;
        // 0x1aa830: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AA834u;
        goto label_1aa834;
    }
    ctx->pc = 0x1AA82Cu;
    {
        const bool branch_taken_0x1aa82c = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        if (branch_taken_0x1aa82c) {
            ctx->pc = 0x1AA830u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AA82Cu;
            // 0x1aa830: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AA8B0u;
            goto label_1aa8b0;
        }
    }
    ctx->pc = 0x1AA834u;
label_1aa834:
    // 0x1aa834: 0x5600001e  bnel        $s0, $zero, . + 4 + (0x1E << 2)
label_1aa838:
    if (ctx->pc == 0x1AA838u) {
        ctx->pc = 0x1AA838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA834u;
        // 0x1aa838: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AA83Cu;
        goto label_1aa83c;
    }
    ctx->pc = 0x1AA834u;
    {
        const bool branch_taken_0x1aa834 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1aa834) {
            ctx->pc = 0x1AA838u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AA834u;
            // 0x1aa838: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AA8B0u;
            goto label_1aa8b0;
        }
    }
    ctx->pc = 0x1AA83Cu;
label_1aa83c:
    // 0x1aa83c: 0x3c020030  lui         $v0, 0x30
    ctx->pc = 0x1aa83cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48 << 16));
label_1aa840:
    // 0x1aa840: 0x8c432618  lw          $v1, 0x2618($v0)
    ctx->pc = 0x1aa840u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 9752)));
label_1aa844:
    // 0x1aa844: 0x24422618  addiu       $v0, $v0, 0x2618
    ctx->pc = 0x1aa844u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 9752));
label_1aa848:
    // 0x1aa848: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x1aa848u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_1aa84c:
    // 0x1aa84c: 0x10620017  beq         $v1, $v0, . + 4 + (0x17 << 2)
label_1aa850:
    if (ctx->pc == 0x1AA850u) {
        ctx->pc = 0x1AA850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA84Cu;
        // 0x1aa850: 0xafa30004  sw          $v1, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AA854u;
        goto label_1aa854;
    }
    ctx->pc = 0x1AA84Cu;
    {
        const bool branch_taken_0x1aa84c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1AA850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA84Cu;
        // 0x1aa850: 0xafa30004  sw          $v1, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aa84c) {
            ctx->pc = 0x1AA8ACu;
            goto label_1aa8ac;
        }
    }
    ctx->pc = 0x1AA854u;
label_1aa854:
    // 0x1aa854: 0x0  nop
    ctx->pc = 0x1aa854u;
    // NOP
label_1aa858:
    // 0x1aa858: 0x8fa70004  lw          $a3, 0x4($sp)
    ctx->pc = 0x1aa858u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_1aa85c:
    // 0x1aa85c: 0x8ce20008  lw          $v0, 0x8($a3)
    ctx->pc = 0x1aa85cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
label_1aa860:
    // 0x1aa860: 0x5451000f  bnel        $v0, $s1, . + 4 + (0xF << 2)
label_1aa864:
    if (ctx->pc == 0x1AA864u) {
        ctx->pc = 0x1AA864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA860u;
        // 0x1aa864: 0x8ce20000  lw          $v0, 0x0($a3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AA868u;
        goto label_1aa868;
    }
    ctx->pc = 0x1AA860u;
    {
        const bool branch_taken_0x1aa860 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        if (branch_taken_0x1aa860) {
            ctx->pc = 0x1AA864u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AA860u;
            // 0x1aa864: 0x8ce20000  lw          $v0, 0x0($a3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AA8A0u;
            goto label_1aa8a0;
        }
    }
    ctx->pc = 0x1AA868u;
label_1aa868:
    // 0x1aa868: 0x8ce30000  lw          $v1, 0x0($a3)
    ctx->pc = 0x1aa868u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_1aa86c:
    // 0x1aa86c: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x1aa86cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_1aa870:
    // 0x1aa870: 0x8ce60004  lw          $a2, 0x4($a3)
    ctx->pc = 0x1aa870u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_1aa874:
    // 0x1aa874: 0xe0282d  daddu       $a1, $a3, $zero
    ctx->pc = 0x1aa874u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_1aa878:
    // 0x1aa878: 0x8c44ca0c  lw          $a0, -0x35F4($v0)
    ctx->pc = 0x1aa878u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294953484)));
label_1aa87c:
    // 0x1aa87c: 0xacc30000  sw          $v1, 0x0($a2)
    ctx->pc = 0x1aa87cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
label_1aa880:
    // 0x1aa880: 0x8ce30000  lw          $v1, 0x0($a3)
    ctx->pc = 0x1aa880u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_1aa884:
    // 0x1aa884: 0x8ce20004  lw          $v0, 0x4($a3)
    ctx->pc = 0x1aa884u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_1aa888:
    // 0x1aa888: 0xac620004  sw          $v0, 0x4($v1)
    ctx->pc = 0x1aa888u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
label_1aa88c:
    // 0x1aa88c: 0xace00000  sw          $zero, 0x0($a3)
    ctx->pc = 0x1aa88cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 0));
label_1aa890:
    // 0x1aa890: 0xc04f6c6  jal         func_13DB18
label_1aa894:
    if (ctx->pc == 0x1AA894u) {
        ctx->pc = 0x1AA894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA890u;
        // 0x1aa894: 0xace00004  sw          $zero, 0x4($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AA898u;
        goto label_1aa898;
    }
    ctx->pc = 0x1AA890u;
    SET_GPR_U32(ctx, 31, 0x1AA898u);
    ctx->pc = 0x1AA894u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AA890u;
    // 0x1aa894: 0xace00004  sw          $zero, 0x4($a3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB18u, 0x1AA890u, 0x1AA898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AA898u;
label_1aa898:
    // 0x1aa898: 0x10000005  b           . + 4 + (0x5 << 2)
label_1aa89c:
    if (ctx->pc == 0x1AA89Cu) {
        ctx->pc = 0x1AA89Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA898u;
        // 0x1aa89c: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AA8A0u;
        goto label_1aa8a0;
    }
    ctx->pc = 0x1AA898u;
    {
        const bool branch_taken_0x1aa898 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AA89Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA898u;
        // 0x1aa89c: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aa898) {
            ctx->pc = 0x1AA8B0u;
            goto label_1aa8b0;
        }
    }
    ctx->pc = 0x1AA8A0u;
label_1aa8a0:
    // 0x1aa8a0: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x1aa8a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_1aa8a4:
    // 0x1aa8a4: 0x1443ffec  bne         $v0, $v1, . + 4 + (-0x14 << 2)
label_1aa8a8:
    if (ctx->pc == 0x1AA8A8u) {
        ctx->pc = 0x1AA8A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA8A4u;
        // 0x1aa8a8: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AA8ACu;
        goto label_1aa8ac;
    }
    ctx->pc = 0x1AA8A4u;
    {
        const bool branch_taken_0x1aa8a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x1AA8A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA8A4u;
        // 0x1aa8a8: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aa8a4) {
            ctx->pc = 0x1AA858u;
            if (runtime->eeCheckpointDue(21u)) {
                return;
            }
            goto label_1aa858;
        }
    }
    ctx->pc = 0x1AA8ACu;
label_1aa8ac:
    // 0x1aa8ac: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x1aa8acu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_1aa8b0:
    // 0x1aa8b0: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x1aa8b0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_1aa8b4:
    // 0x1aa8b4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1aa8b4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_1aa8b8:
    // 0x1aa8b8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1aa8b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1aa8bc:
    // 0x1aa8bc: 0xc7b40050  lwc1        $f20, 0x50($sp)
    ctx->pc = 0x1aa8bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_1aa8c0:
    // 0x1aa8c0: 0x3e00008  jr          $ra
label_1aa8c4:
    if (ctx->pc == 0x1AA8C4u) {
        ctx->pc = 0x1AA8C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA8C0u;
        // 0x1aa8c4: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AA8C8u;
        goto label_fallthrough_0x1aa8c0;
    }
    ctx->pc = 0x1AA8C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1AA8C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA8C0u;
        // 0x1aa8c4: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AA8C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1aa8c0:
    ctx->pc = 0x1AA8C8u;
}
