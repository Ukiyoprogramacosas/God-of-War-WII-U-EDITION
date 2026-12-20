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

// Function: func_0019D3C8
// Address: 0x19d3c8 - 0x19d798
void func_0019D3C8_0x19d3c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0019D3C8_0x19d3c8");
#endif

    switch (ctx->pc) {
        case 0x19d3c8u: goto label_19d3c8;
        case 0x19d3ccu: goto label_19d3cc;
        case 0x19d3d0u: goto label_19d3d0;
        case 0x19d3d4u: goto label_19d3d4;
        case 0x19d3d8u: goto label_19d3d8;
        case 0x19d3dcu: goto label_19d3dc;
        case 0x19d3e0u: goto label_19d3e0;
        case 0x19d3e4u: goto label_19d3e4;
        case 0x19d3e8u: goto label_19d3e8;
        case 0x19d3ecu: goto label_19d3ec;
        case 0x19d3f0u: goto label_19d3f0;
        case 0x19d3f4u: goto label_19d3f4;
        case 0x19d3f8u: goto label_19d3f8;
        case 0x19d3fcu: goto label_19d3fc;
        case 0x19d400u: goto label_19d400;
        case 0x19d404u: goto label_19d404;
        case 0x19d408u: goto label_19d408;
        case 0x19d40cu: goto label_19d40c;
        case 0x19d410u: goto label_19d410;
        case 0x19d414u: goto label_19d414;
        case 0x19d418u: goto label_19d418;
        case 0x19d41cu: goto label_19d41c;
        case 0x19d420u: goto label_19d420;
        case 0x19d424u: goto label_19d424;
        case 0x19d428u: goto label_19d428;
        case 0x19d42cu: goto label_19d42c;
        case 0x19d430u: goto label_19d430;
        case 0x19d434u: goto label_19d434;
        case 0x19d438u: goto label_19d438;
        case 0x19d43cu: goto label_19d43c;
        case 0x19d440u: goto label_19d440;
        case 0x19d444u: goto label_19d444;
        case 0x19d448u: goto label_19d448;
        case 0x19d44cu: goto label_19d44c;
        case 0x19d450u: goto label_19d450;
        case 0x19d454u: goto label_19d454;
        case 0x19d458u: goto label_19d458;
        case 0x19d45cu: goto label_19d45c;
        case 0x19d460u: goto label_19d460;
        case 0x19d464u: goto label_19d464;
        case 0x19d468u: goto label_19d468;
        case 0x19d46cu: goto label_19d46c;
        case 0x19d470u: goto label_19d470;
        case 0x19d474u: goto label_19d474;
        case 0x19d478u: goto label_19d478;
        case 0x19d47cu: goto label_19d47c;
        case 0x19d480u: goto label_19d480;
        case 0x19d484u: goto label_19d484;
        case 0x19d488u: goto label_19d488;
        case 0x19d48cu: goto label_19d48c;
        case 0x19d490u: goto label_19d490;
        case 0x19d494u: goto label_19d494;
        case 0x19d498u: goto label_19d498;
        case 0x19d49cu: goto label_19d49c;
        case 0x19d4a0u: goto label_19d4a0;
        case 0x19d4a4u: goto label_19d4a4;
        case 0x19d4a8u: goto label_19d4a8;
        case 0x19d4acu: goto label_19d4ac;
        case 0x19d4b0u: goto label_19d4b0;
        case 0x19d4b4u: goto label_19d4b4;
        case 0x19d4b8u: goto label_19d4b8;
        case 0x19d4bcu: goto label_19d4bc;
        case 0x19d4c0u: goto label_19d4c0;
        case 0x19d4c4u: goto label_19d4c4;
        case 0x19d4c8u: goto label_19d4c8;
        case 0x19d4ccu: goto label_19d4cc;
        case 0x19d4d0u: goto label_19d4d0;
        case 0x19d4d4u: goto label_19d4d4;
        case 0x19d4d8u: goto label_19d4d8;
        case 0x19d4dcu: goto label_19d4dc;
        case 0x19d4e0u: goto label_19d4e0;
        case 0x19d4e4u: goto label_19d4e4;
        case 0x19d4e8u: goto label_19d4e8;
        case 0x19d4ecu: goto label_19d4ec;
        case 0x19d4f0u: goto label_19d4f0;
        case 0x19d4f4u: goto label_19d4f4;
        case 0x19d4f8u: goto label_19d4f8;
        case 0x19d4fcu: goto label_19d4fc;
        case 0x19d500u: goto label_19d500;
        case 0x19d504u: goto label_19d504;
        case 0x19d508u: goto label_19d508;
        case 0x19d50cu: goto label_19d50c;
        case 0x19d510u: goto label_19d510;
        case 0x19d514u: goto label_19d514;
        case 0x19d518u: goto label_19d518;
        case 0x19d51cu: goto label_19d51c;
        case 0x19d520u: goto label_19d520;
        case 0x19d524u: goto label_19d524;
        case 0x19d528u: goto label_19d528;
        case 0x19d52cu: goto label_19d52c;
        case 0x19d530u: goto label_19d530;
        case 0x19d534u: goto label_19d534;
        case 0x19d538u: goto label_19d538;
        case 0x19d53cu: goto label_19d53c;
        case 0x19d540u: goto label_19d540;
        case 0x19d544u: goto label_19d544;
        case 0x19d548u: goto label_19d548;
        case 0x19d54cu: goto label_19d54c;
        case 0x19d550u: goto label_19d550;
        case 0x19d554u: goto label_19d554;
        case 0x19d558u: goto label_19d558;
        case 0x19d55cu: goto label_19d55c;
        case 0x19d560u: goto label_19d560;
        case 0x19d564u: goto label_19d564;
        case 0x19d568u: goto label_19d568;
        case 0x19d56cu: goto label_19d56c;
        case 0x19d570u: goto label_19d570;
        case 0x19d574u: goto label_19d574;
        case 0x19d578u: goto label_19d578;
        case 0x19d57cu: goto label_19d57c;
        case 0x19d580u: goto label_19d580;
        case 0x19d584u: goto label_19d584;
        case 0x19d588u: goto label_19d588;
        case 0x19d58cu: goto label_19d58c;
        case 0x19d590u: goto label_19d590;
        case 0x19d594u: goto label_19d594;
        case 0x19d598u: goto label_19d598;
        case 0x19d59cu: goto label_19d59c;
        case 0x19d5a0u: goto label_19d5a0;
        case 0x19d5a4u: goto label_19d5a4;
        case 0x19d5a8u: goto label_19d5a8;
        case 0x19d5acu: goto label_19d5ac;
        case 0x19d5b0u: goto label_19d5b0;
        case 0x19d5b4u: goto label_19d5b4;
        case 0x19d5b8u: goto label_19d5b8;
        case 0x19d5bcu: goto label_19d5bc;
        case 0x19d5c0u: goto label_19d5c0;
        case 0x19d5c4u: goto label_19d5c4;
        case 0x19d5c8u: goto label_19d5c8;
        case 0x19d5ccu: goto label_19d5cc;
        case 0x19d5d0u: goto label_19d5d0;
        case 0x19d5d4u: goto label_19d5d4;
        case 0x19d5d8u: goto label_19d5d8;
        case 0x19d5dcu: goto label_19d5dc;
        case 0x19d5e0u: goto label_19d5e0;
        case 0x19d5e4u: goto label_19d5e4;
        case 0x19d5e8u: goto label_19d5e8;
        case 0x19d5ecu: goto label_19d5ec;
        case 0x19d5f0u: goto label_19d5f0;
        case 0x19d5f4u: goto label_19d5f4;
        case 0x19d5f8u: goto label_19d5f8;
        case 0x19d5fcu: goto label_19d5fc;
        case 0x19d600u: goto label_19d600;
        case 0x19d604u: goto label_19d604;
        case 0x19d608u: goto label_19d608;
        case 0x19d60cu: goto label_19d60c;
        case 0x19d610u: goto label_19d610;
        case 0x19d614u: goto label_19d614;
        case 0x19d618u: goto label_19d618;
        case 0x19d61cu: goto label_19d61c;
        case 0x19d620u: goto label_19d620;
        case 0x19d624u: goto label_19d624;
        case 0x19d628u: goto label_19d628;
        case 0x19d62cu: goto label_19d62c;
        case 0x19d630u: goto label_19d630;
        case 0x19d634u: goto label_19d634;
        case 0x19d638u: goto label_19d638;
        case 0x19d63cu: goto label_19d63c;
        case 0x19d640u: goto label_19d640;
        case 0x19d644u: goto label_19d644;
        case 0x19d648u: goto label_19d648;
        case 0x19d64cu: goto label_19d64c;
        case 0x19d650u: goto label_19d650;
        case 0x19d654u: goto label_19d654;
        case 0x19d658u: goto label_19d658;
        case 0x19d65cu: goto label_19d65c;
        case 0x19d660u: goto label_19d660;
        case 0x19d664u: goto label_19d664;
        case 0x19d668u: goto label_19d668;
        case 0x19d66cu: goto label_19d66c;
        case 0x19d670u: goto label_19d670;
        case 0x19d674u: goto label_19d674;
        case 0x19d678u: goto label_19d678;
        case 0x19d67cu: goto label_19d67c;
        case 0x19d680u: goto label_19d680;
        case 0x19d684u: goto label_19d684;
        case 0x19d688u: goto label_19d688;
        case 0x19d68cu: goto label_19d68c;
        case 0x19d690u: goto label_19d690;
        case 0x19d694u: goto label_19d694;
        case 0x19d698u: goto label_19d698;
        case 0x19d69cu: goto label_19d69c;
        case 0x19d6a0u: goto label_19d6a0;
        case 0x19d6a4u: goto label_19d6a4;
        case 0x19d6a8u: goto label_19d6a8;
        case 0x19d6acu: goto label_19d6ac;
        case 0x19d6b0u: goto label_19d6b0;
        case 0x19d6b4u: goto label_19d6b4;
        case 0x19d6b8u: goto label_19d6b8;
        case 0x19d6bcu: goto label_19d6bc;
        case 0x19d6c0u: goto label_19d6c0;
        case 0x19d6c4u: goto label_19d6c4;
        case 0x19d6c8u: goto label_19d6c8;
        case 0x19d6ccu: goto label_19d6cc;
        case 0x19d6d0u: goto label_19d6d0;
        case 0x19d6d4u: goto label_19d6d4;
        case 0x19d6d8u: goto label_19d6d8;
        case 0x19d6dcu: goto label_19d6dc;
        case 0x19d6e0u: goto label_19d6e0;
        case 0x19d6e4u: goto label_19d6e4;
        case 0x19d6e8u: goto label_19d6e8;
        case 0x19d6ecu: goto label_19d6ec;
        case 0x19d6f0u: goto label_19d6f0;
        case 0x19d6f4u: goto label_19d6f4;
        case 0x19d6f8u: goto label_19d6f8;
        case 0x19d6fcu: goto label_19d6fc;
        case 0x19d700u: goto label_19d700;
        case 0x19d704u: goto label_19d704;
        case 0x19d708u: goto label_19d708;
        case 0x19d70cu: goto label_19d70c;
        case 0x19d710u: goto label_19d710;
        case 0x19d714u: goto label_19d714;
        case 0x19d718u: goto label_19d718;
        case 0x19d71cu: goto label_19d71c;
        case 0x19d720u: goto label_19d720;
        case 0x19d724u: goto label_19d724;
        case 0x19d728u: goto label_19d728;
        case 0x19d72cu: goto label_19d72c;
        case 0x19d730u: goto label_19d730;
        case 0x19d734u: goto label_19d734;
        case 0x19d738u: goto label_19d738;
        case 0x19d73cu: goto label_19d73c;
        case 0x19d740u: goto label_19d740;
        case 0x19d744u: goto label_19d744;
        case 0x19d748u: goto label_19d748;
        case 0x19d74cu: goto label_19d74c;
        case 0x19d750u: goto label_19d750;
        case 0x19d754u: goto label_19d754;
        case 0x19d758u: goto label_19d758;
        case 0x19d75cu: goto label_19d75c;
        case 0x19d760u: goto label_19d760;
        case 0x19d764u: goto label_19d764;
        case 0x19d768u: goto label_19d768;
        case 0x19d76cu: goto label_19d76c;
        case 0x19d770u: goto label_19d770;
        case 0x19d774u: goto label_19d774;
        case 0x19d778u: goto label_19d778;
        case 0x19d77cu: goto label_19d77c;
        case 0x19d780u: goto label_19d780;
        case 0x19d784u: goto label_19d784;
        case 0x19d788u: goto label_19d788;
        case 0x19d78cu: goto label_19d78c;
        case 0x19d790u: goto label_19d790;
        case 0x19d794u: goto label_19d794;
        default: break;
    }

    ctx->pc = 0x19d3c8u;

label_19d3c8:
    // 0x19d3c8: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x19d3c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
label_19d3cc:
    // 0x19d3cc: 0x3c02001a  lui         $v0, 0x1A
    ctx->pc = 0x19d3ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26 << 16));
label_19d3d0:
    // 0x19d3d0: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x19d3d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
label_19d3d4:
    // 0x19d3d4: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x19d3d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
label_19d3d8:
    // 0x19d3d8: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x19d3d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
label_19d3dc:
    // 0x19d3dc: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x19d3dcu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_19d3e0:
    // 0x19d3e0: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x19d3e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
label_19d3e4:
    // 0x19d3e4: 0x2442d360  addiu       $v0, $v0, -0x2CA0
    ctx->pc = 0x19d3e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294955872));
label_19d3e8:
    // 0x19d3e8: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x19d3e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
label_19d3ec:
    // 0x19d3ec: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x19d3ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
label_19d3f0:
    // 0x19d3f0: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x19d3f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
label_19d3f4:
    // 0x19d3f4: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x19d3f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
label_19d3f8:
    // 0x19d3f8: 0x7fb70040  sq          $s7, 0x40($sp)
    ctx->pc = 0x19d3f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 23));
label_19d3fc:
    // 0x19d3fc: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x19d3fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
label_19d400:
    // 0x19d400: 0x8c63c9c0  lw          $v1, -0x3640($v1)
    ctx->pc = 0x19d400u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294953408)));
label_19d404:
    // 0x19d404: 0x146000d5  bnez        $v1, . + 4 + (0xD5 << 2)
label_19d408:
    if (ctx->pc == 0x19D408u) {
        ctx->pc = 0x19D408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D404u;
        // 0x19d408: 0xaea20030  sw          $v0, 0x30($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 48), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19D40Cu;
        goto label_19d40c;
    }
    ctx->pc = 0x19D404u;
    {
        const bool branch_taken_0x19d404 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x19D408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D404u;
        // 0x19d408: 0xaea20030  sw          $v0, 0x30($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 48), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19d404) {
            ctx->pc = 0x19D75Cu;
            goto label_19d75c;
        }
    }
    ctx->pc = 0x19D40Cu;
label_19d40c:
    // 0x19d40c: 0x3c10002a  lui         $s0, 0x2A
    ctx->pc = 0x19d40cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)42 << 16));
label_19d410:
    // 0x19d410: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x19d410u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_19d414:
    // 0x19d414: 0xc0761e2  jal         func_1D8788
label_19d418:
    if (ctx->pc == 0x19D418u) {
        ctx->pc = 0x19D418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D414u;
        // 0x19d418: 0x8e04cd58  lw          $a0, -0x32A8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294954328)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19D41Cu;
        goto label_19d41c;
    }
    ctx->pc = 0x19D414u;
    SET_GPR_U32(ctx, 31, 0x19D41Cu);
    ctx->pc = 0x19D418u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19D414u;
    // 0x19d418: 0x8e04cd58  lw          $a0, -0x32A8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294954328)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D8788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D8788u, 0x19D414u, 0x19D41Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19D41Cu;
label_19d41c:
    // 0x19d41c: 0x21140  sll         $v0, $v0, 5
    ctx->pc = 0x19d41cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
label_19d420:
    // 0x19d420: 0x200b82d  daddu       $s7, $s0, $zero
    ctx->pc = 0x19d420u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_19d424:
    // 0x19d424: 0x3c030030  lui         $v1, 0x30
    ctx->pc = 0x19d424u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)48 << 16));
label_19d428:
    // 0x19d428: 0x8ee5cd58  lw          $a1, -0x32A8($s7)
    ctx->pc = 0x19d428u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 4294954328)));
label_19d42c:
    // 0x19d42c: 0x2463e1e8  addiu       $v1, $v1, -0x1E18
    ctx->pc = 0x19d42cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294959592));
label_19d430:
    // 0x19d430: 0x96a40044  lhu         $a0, 0x44($s5)
    ctx->pc = 0x19d430u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 68)));
label_19d434:
    // 0x19d434: 0x43a021  addu        $s4, $v0, $v1
    ctx->pc = 0x19d434u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_19d438:
    // 0x19d438: 0x30844000  andi        $a0, $a0, 0x4000
    ctx->pc = 0x19d438u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)16384);
label_19d43c:
    // 0x19d43c: 0x1480007e  bnez        $a0, . + 4 + (0x7E << 2)
label_19d440:
    if (ctx->pc == 0x19D440u) {
        ctx->pc = 0x19D440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D43Cu;
        // 0x19d440: 0x8cb00000  lw          $s0, 0x0($a1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19D444u;
        goto label_19d444;
    }
    ctx->pc = 0x19D43Cu;
    {
        const bool branch_taken_0x19d43c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x19D440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D43Cu;
        // 0x19d440: 0x8cb00000  lw          $s0, 0x0($a1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19d43c) {
            ctx->pc = 0x19D638u;
            goto label_19d638;
        }
    }
    ctx->pc = 0x19D444u;
label_19d444:
    // 0x19d444: 0x24024000  addiu       $v0, $zero, 0x4000
    ctx->pc = 0x19d444u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
label_19d448:
    // 0x19d448: 0x8e960000  lw          $s6, 0x0($s4)
    ctx->pc = 0x19d448u;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_19d44c:
    // 0x19d44c: 0xa6a20044  sh          $v0, 0x44($s5)
    ctx->pc = 0x19d44cu;
    WRITE16(ADD32(GPR_U32(ctx, 21), 68), (uint16_t)GPR_U32(ctx, 2));
label_19d450:
    // 0x19d450: 0x10000067  b           . + 4 + (0x67 << 2)
label_19d454:
    if (ctx->pc == 0x19D454u) {
        ctx->pc = 0x19D454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D450u;
        // 0x19d454: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19D458u;
        goto label_19d458;
    }
    ctx->pc = 0x19D450u;
    {
        const bool branch_taken_0x19d450 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19D454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D450u;
        // 0x19d454: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19d450) {
            ctx->pc = 0x19D5F0u;
            goto label_19d5f0;
        }
    }
    ctx->pc = 0x19D458u;
label_19d458:
    // 0x19d458: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x19d458u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_19d45c:
    // 0x19d45c: 0x8c42ec68  lw          $v0, -0x1398($v0)
    ctx->pc = 0x19d45cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294962280)));
label_19d460:
    // 0x19d460: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x19d460u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_19d464:
    // 0x19d464: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x19d464u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_19d468:
    // 0x19d468: 0x8c4300c0  lw          $v1, 0xC0($v0)
    ctx->pc = 0x19d468u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 192)));
label_19d46c:
    // 0x19d46c: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
label_19d470:
    if (ctx->pc == 0x19D470u) {
        ctx->pc = 0x19D470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D46Cu;
        // 0x19d470: 0x2462ffec  addiu       $v0, $v1, -0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967276));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19D474u;
        goto label_19d474;
    }
    ctx->pc = 0x19D46Cu;
    {
        const bool branch_taken_0x19d46c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x19D470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D46Cu;
        // 0x19d470: 0x2462ffec  addiu       $v0, $v1, -0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967276));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19d46c) {
            ctx->pc = 0x19D480u;
            goto label_19d480;
        }
    }
    ctx->pc = 0x19D474u;
label_19d474:
    // 0x19d474: 0x10000003  b           . + 4 + (0x3 << 2)
label_19d478:
    if (ctx->pc == 0x19D478u) {
        ctx->pc = 0x19D478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D474u;
        // 0x19d478: 0x3100a  movz        $v0, $zero, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19D47Cu;
        goto label_19d47c;
    }
    ctx->pc = 0x19D474u;
    {
        const bool branch_taken_0x19d474 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19D478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D474u;
        // 0x19d478: 0x3100a  movz        $v0, $zero, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19d474) {
            ctx->pc = 0x19D484u;
            goto label_19d484;
        }
    }
    ctx->pc = 0x19D47Cu;
label_19d47c:
    // 0x19d47c: 0x0  nop
    ctx->pc = 0x19d47cu;
    // NOP
label_19d480:
    // 0x19d480: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x19d480u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_19d484:
    // 0x19d484: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_19d488:
    if (ctx->pc == 0x19D488u) {
        ctx->pc = 0x19D48Cu;
        goto label_19d48c;
    }
    ctx->pc = 0x19D484u;
    {
        const bool branch_taken_0x19d484 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x19d484) {
            ctx->pc = 0x19D494u;
            goto label_19d494;
        }
    }
    ctx->pc = 0x19D48Cu;
label_19d48c:
    // 0x19d48c: 0x8c42004c  lw          $v0, 0x4C($v0)
    ctx->pc = 0x19d48cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 76)));
label_19d490:
    // 0x19d490: 0xac400020  sw          $zero, 0x20($v0)
    ctx->pc = 0x19d490u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 32), GPR_U32(ctx, 0));
label_19d494:
    // 0x19d494: 0x3c0142c8  lui         $at, 0x42C8
    ctx->pc = 0x19d494u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17096 << 16));
label_19d498:
    // 0x19d498: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x19d498u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_19d49c:
    // 0x19d49c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x19d49cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_19d4a0:
    // 0x19d4a0: 0xae200004  sw          $zero, 0x4($s1)
    ctx->pc = 0x19d4a0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 0));
label_19d4a4:
    // 0x19d4a4: 0xe6200034  swc1        $f0, 0x34($s1)
    ctx->pc = 0x19d4a4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 52), bits); }
label_19d4a8:
    // 0x19d4a8: 0xc0909c4  jal         func_242710
label_19d4ac:
    if (ctx->pc == 0x19D4ACu) {
        ctx->pc = 0x19D4ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D4A8u;
        // 0x19d4ac: 0xae200030  sw          $zero, 0x30($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 48), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19D4B0u;
        goto label_19d4b0;
    }
    ctx->pc = 0x19D4A8u;
    SET_GPR_U32(ctx, 31, 0x19D4B0u);
    ctx->pc = 0x19D4ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19D4A8u;
    // 0x19d4ac: 0xae200030  sw          $zero, 0x30($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 48), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x242710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x242710u, 0x19D4A8u, 0x19D4B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19D4B0u;
label_19d4b0:
    // 0x19d4b0: 0x78420030  lq          $v0, 0x30($v0)
    ctx->pc = 0x19d4b0u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 2), 48)));
label_19d4b4:
    // 0x19d4b4: 0x3c08002a  lui         $t0, 0x2A
    ctx->pc = 0x19d4b4u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)42 << 16));
label_19d4b8:
    // 0x19d4b8: 0x8e270000  lw          $a3, 0x0($s1)
    ctx->pc = 0x19d4b8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_19d4bc:
    // 0x19d4bc: 0x44960800  mtc1        $s6, $f1
    ctx->pc = 0x19d4bcu;
    { uint32_t bits = GPR_U32(ctx, 22); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_19d4c0:
    // 0x19d4c0: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x19d4c0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
label_19d4c4:
    // 0x19d4c4: 0x7e220010  sq          $v0, 0x10($s1)
    ctx->pc = 0x19d4c4u;
    WRITE128(ADD32(GPR_U32(ctx, 17), 16), GPR_VEC(ctx, 2));
label_19d4c8:
    // 0x19d4c8: 0x44931000  mtc1        $s3, $f2
    ctx->pc = 0x19d4c8u;
    { uint32_t bits = GPR_U32(ctx, 19); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_19d4cc:
    // 0x19d4cc: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x19d4ccu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
label_19d4d0:
    // 0x19d4d0: 0xdd06bdf8  ld          $a2, -0x4208($t0)
    ctx->pc = 0x19d4d0u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 8), 4294950392)));
label_19d4d4:
    // 0x19d4d4: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x19d4d4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_19d4d8:
    // 0x19d4d8: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x19d4d8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_19d4dc:
    // 0x19d4dc: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x19d4dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_19d4e0:
    // 0x19d4e0: 0x3c0140c9  lui         $at, 0x40C9
    ctx->pc = 0x19d4e0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16585 << 16));
label_19d4e4:
    // 0x19d4e4: 0x34210fd8  ori         $at, $at, 0xFD8
    ctx->pc = 0x19d4e4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)4056);
label_19d4e8:
    // 0x19d4e8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x19d4e8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_19d4ec:
    // 0x19d4ec: 0x64c60001  daddiu      $a2, $a2, 0x1
    ctx->pc = 0x19d4ecu;
    SET_GPR_S64(ctx, 6, (int64_t)GPR_S64(ctx, 6) + (int64_t)(int32_t)1);
label_19d4f0:
    // 0x19d4f0: 0x78a20020  lq          $v0, 0x20($a1)
    ctx->pc = 0x19d4f0u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 5), 32)));
label_19d4f4:
    // 0x19d4f4: 0x24a50020  addiu       $a1, $a1, 0x20
    ctx->pc = 0x19d4f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
label_19d4f8:
    // 0x19d4f8: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x19d4f8u;
    ctx->f[0] = ps2FpuDivide(ctx->fcr31, ctx->f[0], ctx->f[1]);
label_19d4fc:
    // 0x19d4fc: 0x7ce20020  sq          $v0, 0x20($a3)
    ctx->pc = 0x19d4fcu;
    WRITE128(ADD32(GPR_U32(ctx, 7), 32), GPR_VEC(ctx, 2));
label_19d500:
    // 0x19d500: 0x84e30060  lh          $v1, 0x60($a3)
    ctx->pc = 0x19d500u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 96)));
label_19d504:
    // 0x19d504: 0x78a20010  lq          $v0, 0x10($a1)
    ctx->pc = 0x19d504u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 5), 16)));
label_19d508:
    // 0x19d508: 0x31827  nor         $v1, $zero, $v1
    ctx->pc = 0x19d508u;
    SET_GPR_U64(ctx, 3, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 3)));
label_19d50c:
    // 0x19d50c: 0x7ce20030  sq          $v0, 0x30($a3)
    ctx->pc = 0x19d50cu;
    WRITE128(ADD32(GPR_U32(ctx, 7), 48), GPR_VEC(ctx, 2));
label_19d510:
    // 0x19d510: 0xc3480a  movz        $t1, $a2, $v1
    ctx->pc = 0x19d510u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 9, GPR_VEC(ctx, 6));
label_19d514:
    // 0x19d514: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x19d514u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
label_19d518:
    // 0x19d518: 0x120182d  daddu       $v1, $t1, $zero
    ctx->pc = 0x19d518u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
label_19d51c:
    // 0x19d51c: 0x78a20020  lq          $v0, 0x20($a1)
    ctx->pc = 0x19d51cu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 5), 32)));
label_19d520:
    // 0x19d520: 0x7ce20040  sq          $v0, 0x40($a3)
    ctx->pc = 0x19d520u;
    WRITE128(ADD32(GPR_U32(ctx, 7), 64), GPR_VEC(ctx, 2));
label_19d524:
    // 0x19d524: 0x46000306  mov.s       $f12, $f0
    ctx->pc = 0x19d524u;
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
label_19d528:
    // 0x19d528: 0x78a20030  lq          $v0, 0x30($a1)
    ctx->pc = 0x19d528u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 5), 48)));
label_19d52c:
    // 0x19d52c: 0x7ce20050  sq          $v0, 0x50($a3)
    ctx->pc = 0x19d52cu;
    WRITE128(ADD32(GPR_U32(ctx, 7), 80), GPR_VEC(ctx, 2));
label_19d530:
    // 0x19d530: 0xfd06bdf8  sd          $a2, -0x4208($t0)
    ctx->pc = 0x19d530u;
    WRITE64(ADD32(GPR_U32(ctx, 8), 4294950392), GPR_U64(ctx, 6));
label_19d534:
    // 0x19d534: 0xfce30068  sd          $v1, 0x68($a3)
    ctx->pc = 0x19d534u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 104), GPR_U64(ctx, 3));
label_19d538:
    // 0x19d538: 0xe6200038  swc1        $f0, 0x38($s1)
    ctx->pc = 0x19d538u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 56), bits); }
label_19d53c:
    // 0x19d53c: 0xe620003c  swc1        $f0, 0x3C($s1)
    ctx->pc = 0x19d53cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 60), bits); }
label_19d540:
    // 0x19d540: 0xc060ee2  jal         func_183B88
label_19d544:
    if (ctx->pc == 0x19D544u) {
        ctx->pc = 0x19D544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D540u;
        // 0x19d544: 0xe6200040  swc1        $f0, 0x40($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 64), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x19D548u;
        goto label_19d548;
    }
    ctx->pc = 0x19D540u;
    SET_GPR_U32(ctx, 31, 0x19D548u);
    ctx->pc = 0x19D544u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19D540u;
    // 0x19d544: 0xe6200040  swc1        $f0, 0x40($s1) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 64), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x183B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x183B88u, 0x19D540u, 0x19D548u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19D548u;
label_19d548:
    // 0x19d548: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x19d548u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_19d54c:
    // 0x19d54c: 0x44060000  mfc1        $a2, $f0
    ctx->pc = 0x19d54cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
label_19d550:
    // 0x19d550: 0x70461b89  pcpyld      $v1, $v0, $a2
    ctx->pc = 0x19d550u;
    SET_GPR_VEC(ctx, 3, PS2_PCPYLD(GPR_VEC(ctx, 2), GPR_VEC(ctx, 6)));
label_19d554:
    // 0x19d554: 0x8fa70010  lw          $a3, 0x10($sp)
    ctx->pc = 0x19d554u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_19d558:
    // 0x19d558: 0x70471389  pcpyld      $v0, $v0, $a3
    ctx->pc = 0x19d558u;
    SET_GPR_VEC(ctx, 2, PS2_PCPYLD(GPR_VEC(ctx, 2), GPR_VEC(ctx, 7)));
label_19d55c:
    // 0x19d55c: 0x8e890014  lw          $t1, 0x14($s4)
    ctx->pc = 0x19d55cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 20)));
label_19d560:
    // 0x19d560: 0x704314c8  ppacw       $v0, $v0, $v1
    ctx->pc = 0x19d560u;
    SET_GPR_VEC(ctx, 2, PS2_PPACW(GPR_VEC(ctx, 2), GPR_VEC(ctx, 3)));
label_19d564:
    // 0x19d564: 0x48a90800  qmtc2.ni    $t1, $vf1
    ctx->pc = 0x19d564u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 9));
label_19d568:
    // 0x19d568: 0x7fa20000  sq          $v0, 0x0($sp)
    ctx->pc = 0x19d568u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 2));
label_19d56c:
    // 0x19d56c: 0x7fa20020  sq          $v0, 0x20($sp)
    ctx->pc = 0x19d56cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 2));
label_19d570:
    // 0x19d570: 0x48a21000  qmtc2.ni    $v0, $vf2
    ctx->pc = 0x19d570u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 2));
label_19d574:
    // 0x19d574: 0x4be11058  vmulx.xyzw  $vf1, $vf2, $vf1x
    ctx->pc = 0x19d574u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_19d578:
    // 0x19d578: 0xfa210020  sqc2        $vf1, 0x20($s1)
    ctx->pc = 0x19d578u;
    WRITE128(ADD32(GPR_U32(ctx, 17), 32), _mm_castps_si128(ctx->vu0_vf[1]));
label_19d57c:
    // 0x19d57c: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x19d57cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_19d580:
    // 0x19d580: 0x94a20000  lhu         $v0, 0x0($a1)
    ctx->pc = 0x19d580u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
label_19d584:
    // 0x19d584: 0x3c030033  lui         $v1, 0x33
    ctx->pc = 0x19d584u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)51 << 16));
label_19d588:
    // 0x19d588: 0x2472e848  addiu       $s2, $v1, -0x17B8
    ctx->pc = 0x19d588u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), 4294961224));
label_19d58c:
    // 0x19d58c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x19d58cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_19d590:
    // 0x19d590: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x19d590u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
label_19d594:
    // 0x19d594: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x19d594u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_19d598:
    // 0x19d598: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x19d598u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_19d59c:
    // 0x19d59c: 0x84440040  lh          $a0, 0x40($v0)
    ctx->pc = 0x19d59cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 64)));
label_19d5a0:
    // 0x19d5a0: 0x8c420044  lw          $v0, 0x44($v0)
    ctx->pc = 0x19d5a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 68)));
label_19d5a4:
    // 0x19d5a4: 0x40f809  jalr        $v0
label_19d5a8:
    if (ctx->pc == 0x19D5A8u) {
        ctx->pc = 0x19D5A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D5A4u;
        // 0x19d5a8: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19D5ACu;
        goto label_19d5ac;
    }
    ctx->pc = 0x19D5A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x19D5ACu);
        ctx->pc = 0x19D5A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D5A4u;
        // 0x19d5a8: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19D5A4u, 0x19D5ACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x19D5ACu;
label_19d5ac:
    // 0x19d5ac: 0x276102a  slt         $v0, $s3, $s6
    ctx->pc = 0x19d5acu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 22)) ? 1 : 0);
label_19d5b0:
    // 0x19d5b0: 0x5040000f  beql        $v0, $zero, . + 4 + (0xF << 2)
label_19d5b4:
    if (ctx->pc == 0x19D5B4u) {
        ctx->pc = 0x19D5B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D5B0u;
        // 0x19d5b4: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19D5B8u;
        goto label_19d5b8;
    }
    ctx->pc = 0x19D5B0u;
    {
        const bool branch_taken_0x19d5b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x19d5b0) {
            ctx->pc = 0x19D5B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19D5B0u;
            // 0x19d5b4: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x19D5F0u;
            goto label_19d5f0;
        }
    }
    ctx->pc = 0x19D5B8u;
label_19d5b8:
    // 0x19d5b8: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x19d5b8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_19d5bc:
    // 0x19d5bc: 0x94a20000  lhu         $v0, 0x0($a1)
    ctx->pc = 0x19d5bcu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
label_19d5c0:
    // 0x19d5c0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x19d5c0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_19d5c4:
    // 0x19d5c4: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x19d5c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
label_19d5c8:
    // 0x19d5c8: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x19d5c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_19d5cc:
    // 0x19d5cc: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x19d5ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_19d5d0:
    // 0x19d5d0: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x19d5d0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_19d5d4:
    // 0x19d5d4: 0x8c420034  lw          $v0, 0x34($v0)
    ctx->pc = 0x19d5d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_19d5d8:
    // 0x19d5d8: 0x40f809  jalr        $v0
label_19d5dc:
    if (ctx->pc == 0x19D5DCu) {
        ctx->pc = 0x19D5DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D5D8u;
        // 0x19d5dc: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19D5E0u;
        goto label_19d5e0;
    }
    ctx->pc = 0x19D5D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x19D5E0u);
        ctx->pc = 0x19D5DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D5D8u;
        // 0x19d5dc: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19D5D8u, 0x19D5E0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x19D5E0u;
label_19d5e0:
    // 0x19d5e0: 0x8ee4cd58  lw          $a0, -0x32A8($s7)
    ctx->pc = 0x19d5e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 4294954328)));
label_19d5e4:
    // 0x19d5e4: 0xc076fa6  jal         func_1DBE98
label_19d5e8:
    if (ctx->pc == 0x19D5E8u) {
        ctx->pc = 0x19D5E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D5E4u;
        // 0x19d5e8: 0xc68c0004  lwc1        $f12, 0x4($s4) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x19D5ECu;
        goto label_19d5ec;
    }
    ctx->pc = 0x19D5E4u;
    SET_GPR_U32(ctx, 31, 0x19D5ECu);
    ctx->pc = 0x19D5E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19D5E4u;
    // 0x19d5e8: 0xc68c0004  lwc1        $f12, 0x4($s4) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DBE98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DBE98u, 0x19D5E4u, 0x19D5ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19D5ECu;
label_19d5ec:
    // 0x19d5ec: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x19d5ecu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_19d5f0:
    // 0x19d5f0: 0x2a620006  slti        $v0, $s3, 0x6
    ctx->pc = 0x19d5f0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)6) ? 1 : 0);
label_19d5f4:
    // 0x19d5f4: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
label_19d5f8:
    if (ctx->pc == 0x19D5F8u) {
        ctx->pc = 0x19D5F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D5F4u;
        // 0x19d5f8: 0x24030050  addiu       $v1, $zero, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19D5FCu;
        goto label_19d5fc;
    }
    ctx->pc = 0x19D5F4u;
    {
        const bool branch_taken_0x19d5f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x19D5F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D5F4u;
        // 0x19d5f8: 0x24030050  addiu       $v1, $zero, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19d5f4) {
            ctx->pc = 0x19D630u;
            goto label_19d630;
        }
    }
    ctx->pc = 0x19D5FCu;
label_19d5fc:
    // 0x19d5fc: 0x3c020030  lui         $v0, 0x30
    ctx->pc = 0x19d5fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48 << 16));
label_19d600:
    // 0x19d600: 0x2631818  mult        $v1, $s3, $v1
    ctx->pc = 0x19d600u;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_19d604:
    // 0x19d604: 0x2442e250  addiu       $v0, $v0, -0x1DB0
    ctx->pc = 0x19d604u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959696));
label_19d608:
    // 0x19d608: 0x628821  addu        $s1, $v1, $v0
    ctx->pc = 0x19d608u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_19d60c:
    // 0x19d60c: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x19d60cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_19d610:
    // 0x19d610: 0x5440fff7  bnel        $v0, $zero, . + 4 + (-0x9 << 2)
label_19d614:
    if (ctx->pc == 0x19D614u) {
        ctx->pc = 0x19D614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D610u;
        // 0x19d614: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19D618u;
        goto label_19d618;
    }
    ctx->pc = 0x19D610u;
    {
        const bool branch_taken_0x19d610 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x19d610) {
            ctx->pc = 0x19D614u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19D610u;
            // 0x19d614: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x19D5F0u;
            if (runtime->eeCheckpointDue(10u)) {
                return;
            }
            goto label_19d5f0;
        }
    }
    ctx->pc = 0x19D618u;
label_19d618:
    // 0x19d618: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x19d618u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_19d61c:
    // 0x19d61c: 0xc04c992  jal         func_132648
label_19d620:
    if (ctx->pc == 0x19D620u) {
        ctx->pc = 0x19D620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D61Cu;
        // 0x19d620: 0x8c44c9cc  lw          $a0, -0x3634($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294953420)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19D624u;
        goto label_19d624;
    }
    ctx->pc = 0x19D61Cu;
    SET_GPR_U32(ctx, 31, 0x19D624u);
    ctx->pc = 0x19D620u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19D61Cu;
    // 0x19d620: 0x8c44c9cc  lw          $a0, -0x3634($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294953420)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x132648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x132648u, 0x19D61Cu, 0x19D624u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19D624u;
label_19d624:
    // 0x19d624: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x19d624u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_19d628:
    // 0x19d628: 0x1460ff8b  bnez        $v1, . + 4 + (-0x75 << 2)
label_19d62c:
    if (ctx->pc == 0x19D62Cu) {
        ctx->pc = 0x19D62Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D628u;
        // 0x19d62c: 0xae230000  sw          $v1, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19D630u;
        goto label_19d630;
    }
    ctx->pc = 0x19D628u;
    {
        const bool branch_taken_0x19d628 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x19D62Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D628u;
        // 0x19d62c: 0xae230000  sw          $v1, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19d628) {
            ctx->pc = 0x19D458u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_19d458;
        }
    }
    ctx->pc = 0x19D630u;
label_19d630:
    // 0x19d630: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x19d630u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_19d634:
    // 0x19d634: 0xac40c9c8  sw          $zero, -0x3638($v0)
    ctx->pc = 0x19d634u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4294953416), GPR_U32(ctx, 0));
label_19d638:
    // 0x19d638: 0x3c16002a  lui         $s6, 0x2A
    ctx->pc = 0x19d638u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)42 << 16));
label_19d63c:
    // 0x19d63c: 0xc68c0018  lwc1        $f12, 0x18($s4)
    ctx->pc = 0x19d63cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_19d640:
    // 0x19d640: 0x8ec4cd58  lw          $a0, -0x32A8($s6)
    ctx->pc = 0x19d640u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 4294954328)));
label_19d644:
    // 0x19d644: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x19d644u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_19d648:
    // 0x19d648: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x19d648u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_19d64c:
    // 0x19d64c: 0xc076798  jal         func_1D9E60
label_19d650:
    if (ctx->pc == 0x19D650u) {
        ctx->pc = 0x19D650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D64Cu;
        // 0x19d650: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19D654u;
        goto label_19d654;
    }
    ctx->pc = 0x19D64Cu;
    SET_GPR_U32(ctx, 31, 0x19D654u);
    ctx->pc = 0x19D650u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19D64Cu;
    // 0x19d650: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D9E60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D9E60u, 0x19D64Cu, 0x19D654u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19D654u;
label_19d654:
    // 0x19d654: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x19d654u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_19d658:
    // 0x19d658: 0x5a600018  blezl       $s3, . + 4 + (0x18 << 2)
label_19d65c:
    if (ctx->pc == 0x19D65Cu) {
        ctx->pc = 0x19D65Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D658u;
        // 0x19d65c: 0x8e930000  lw          $s3, 0x0($s4) (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19D660u;
        goto label_19d660;
    }
    ctx->pc = 0x19D658u;
    {
        const bool branch_taken_0x19d658 = (GPR_S64(ctx, 19) <= 0);
        if (branch_taken_0x19d658) {
            ctx->pc = 0x19D65Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19D658u;
            // 0x19d65c: 0x8e930000  lw          $s3, 0x0($s4) (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x19D6BCu;
            goto label_19d6bc;
        }
    }
    ctx->pc = 0x19D660u;
label_19d660:
    // 0x19d660: 0x8e920000  lw          $s2, 0x0($s4)
    ctx->pc = 0x19d660u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_19d664:
    // 0x19d664: 0x1a400014  blez        $s2, . + 4 + (0x14 << 2)
label_19d668:
    if (ctx->pc == 0x19D668u) {
        ctx->pc = 0x19D668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D664u;
        // 0x19d668: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19D66Cu;
        goto label_19d66c;
    }
    ctx->pc = 0x19D664u;
    {
        const bool branch_taken_0x19d664 = (GPR_S64(ctx, 18) <= 0);
        ctx->pc = 0x19D668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D664u;
        // 0x19d668: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19d664) {
            ctx->pc = 0x19D6B8u;
            goto label_19d6b8;
        }
    }
    ctx->pc = 0x19D66Cu;
label_19d66c:
    // 0x19d66c: 0x0  nop
    ctx->pc = 0x19d66cu;
    // NOP
label_19d670:
    // 0x19d670: 0x8ec4cd58  lw          $a0, -0x32A8($s6)
    ctx->pc = 0x19d670u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 4294954328)));
label_19d674:
    // 0x19d674: 0xc0767cc  jal         func_1D9F30
label_19d678:
    if (ctx->pc == 0x19D678u) {
        ctx->pc = 0x19D678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D674u;
        // 0x19d678: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19D67Cu;
        goto label_19d67c;
    }
    ctx->pc = 0x19D674u;
    SET_GPR_U32(ctx, 31, 0x19D67Cu);
    ctx->pc = 0x19D678u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19D674u;
    // 0x19d678: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D9F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D9F30u, 0x19D674u, 0x19D67Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19D67Cu;
label_19d67c:
    // 0x19d67c: 0x24030050  addiu       $v1, $zero, 0x50
    ctx->pc = 0x19d67cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
label_19d680:
    // 0x19d680: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x19d680u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_19d684:
    // 0x19d684: 0x2231818  mult        $v1, $s1, $v1
    ctx->pc = 0x19d684u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_19d688:
    // 0x19d688: 0x3c020030  lui         $v0, 0x30
    ctx->pc = 0x19d688u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48 << 16));
label_19d68c:
    // 0x19d68c: 0x2442e250  addiu       $v0, $v0, -0x1DB0
    ctx->pc = 0x19d68cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959696));
label_19d690:
    // 0x19d690: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x19d690u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_19d694:
    // 0x19d694: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x19d694u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_19d698:
    // 0x19d698: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
label_19d69c:
    if (ctx->pc == 0x19D69Cu) {
        ctx->pc = 0x19D69Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D698u;
        // 0x19d69c: 0xac640004  sw          $a0, 0x4($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19D6A0u;
        goto label_19d6a0;
    }
    ctx->pc = 0x19D698u;
    {
        const bool branch_taken_0x19d698 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x19d698) {
            ctx->pc = 0x19D69Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19D698u;
            // 0x19d69c: 0xac640004  sw          $a0, 0x4($v1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x19D6A0u;
            goto label_19d6a0;
        }
    }
    ctx->pc = 0x19D6A0u;
label_19d6a0:
    // 0x19d6a0: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x19d6a0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_19d6a4:
    // 0x19d6a4: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x19d6a4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_19d6a8:
    // 0x19d6a8: 0x213102a  slt         $v0, $s0, $s3
    ctx->pc = 0x19d6a8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
label_19d6ac:
    // 0x19d6ac: 0x232182a  slt         $v1, $s1, $s2
    ctx->pc = 0x19d6acu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
label_19d6b0:
    // 0x19d6b0: 0x1460ffef  bnez        $v1, . + 4 + (-0x11 << 2)
label_19d6b4:
    if (ctx->pc == 0x19D6B4u) {
        ctx->pc = 0x19D6B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D6B0u;
        // 0x19d6b4: 0x2800a  movz        $s0, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19D6B8u;
        goto label_19d6b8;
    }
    ctx->pc = 0x19D6B0u;
    {
        const bool branch_taken_0x19d6b0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x19D6B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D6B0u;
        // 0x19d6b4: 0x2800a  movz        $s0, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19d6b0) {
            ctx->pc = 0x19D670u;
            if (runtime->eeCheckpointDue(18u)) {
                return;
            }
            goto label_19d670;
        }
    }
    ctx->pc = 0x19D6B8u;
label_19d6b8:
    // 0x19d6b8: 0x8e930000  lw          $s3, 0x0($s4)
    ctx->pc = 0x19d6b8u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_19d6bc:
    // 0x19d6bc: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x19d6bcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_19d6c0:
    // 0x19d6c0: 0x1a60000e  blez        $s3, . + 4 + (0xE << 2)
label_19d6c4:
    if (ctx->pc == 0x19D6C4u) {
        ctx->pc = 0x19D6C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D6C0u;
        // 0x19d6c4: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19D6C8u;
        goto label_19d6c8;
    }
    ctx->pc = 0x19D6C0u;
    {
        const bool branch_taken_0x19d6c0 = (GPR_S64(ctx, 19) <= 0);
        ctx->pc = 0x19D6C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D6C0u;
        // 0x19d6c4: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19d6c0) {
            ctx->pc = 0x19D6FCu;
            goto label_19d6fc;
        }
    }
    ctx->pc = 0x19D6C8u;
label_19d6c8:
    // 0x19d6c8: 0x24100050  addiu       $s0, $zero, 0x50
    ctx->pc = 0x19d6c8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
label_19d6cc:
    // 0x19d6cc: 0x3c020030  lui         $v0, 0x30
    ctx->pc = 0x19d6ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48 << 16));
label_19d6d0:
    // 0x19d6d0: 0x2308018  mult        $s0, $s1, $s0
    ctx->pc = 0x19d6d0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
label_19d6d4:
    // 0x19d6d4: 0x2442e250  addiu       $v0, $v0, -0x1DB0
    ctx->pc = 0x19d6d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959696));
label_19d6d8:
    // 0x19d6d8: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x19d6d8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_19d6dc:
    // 0x19d6dc: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x19d6dcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_19d6e0:
    // 0x19d6e0: 0xc0672fa  jal         func_19CBE8
label_19d6e4:
    if (ctx->pc == 0x19D6E4u) {
        ctx->pc = 0x19D6E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D6E0u;
        // 0x19d6e4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19D6E8u;
        goto label_19d6e8;
    }
    ctx->pc = 0x19D6E0u;
    SET_GPR_U32(ctx, 31, 0x19D6E8u);
    ctx->pc = 0x19D6E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19D6E0u;
    // 0x19d6e4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19CBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19CBE8u, 0x19D6E0u, 0x19D6E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19D6E8u;
label_19d6e8:
    // 0x19d6e8: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x19d6e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_19d6ec:
    // 0x19d6ec: 0x26420001  addiu       $v0, $s2, 0x1
    ctx->pc = 0x19d6ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_19d6f0:
    // 0x19d6f0: 0x233182a  slt         $v1, $s1, $s3
    ctx->pc = 0x19d6f0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
label_19d6f4:
    // 0x19d6f4: 0x1460fff4  bnez        $v1, . + 4 + (-0xC << 2)
label_19d6f8:
    if (ctx->pc == 0x19D6F8u) {
        ctx->pc = 0x19D6F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D6F4u;
        // 0x19d6f8: 0x44900b  movn        $s2, $v0, $a0 (Delay Slot)
        if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19D6FCu;
        goto label_19d6fc;
    }
    ctx->pc = 0x19D6F4u;
    {
        const bool branch_taken_0x19d6f4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x19D6F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D6F4u;
        // 0x19d6f8: 0x44900b  movn        $s2, $v0, $a0 (Delay Slot)
        if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19d6f4) {
            ctx->pc = 0x19D6C8u;
            if (runtime->eeCheckpointDue(13u)) {
                return;
            }
            goto label_19d6c8;
        }
    }
    ctx->pc = 0x19D6FCu;
label_19d6fc:
    // 0x19d6fc: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x19d6fcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
label_19d700:
    // 0x19d700: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x19d700u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_19d704:
    // 0x19d704: 0xc460c9c8  lwc1        $f0, -0x3638($v1)
    ctx->pc = 0x19d704u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4294953416)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_19d708:
    // 0x19d708: 0xc442c658  lwc1        $f2, -0x39A8($v0)
    ctx->pc = 0x19d708u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4294952536)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_19d70c:
    // 0x19d70c: 0xc6810008  lwc1        $f1, 0x8($s4)
    ctx->pc = 0x19d70cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_19d710:
    // 0x19d710: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x19d710u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
label_19d714:
    // 0x19d714: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x19d714u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_19d718:
    // 0x19d718: 0x0  nop
    ctx->pc = 0x19d718u;
    // NOP
label_19d71c:
    // 0x19d71c: 0x45010003  bc1t        . + 4 + (0x3 << 2)
label_19d720:
    if (ctx->pc == 0x19D720u) {
        ctx->pc = 0x19D720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D71Cu;
        // 0x19d720: 0xe460c9c8  swc1        $f0, -0x3638($v1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4294953416), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x19D724u;
        goto label_19d724;
    }
    ctx->pc = 0x19D71Cu;
    {
        const bool branch_taken_0x19d71c = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x19D720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D71Cu;
        // 0x19d720: 0xe460c9c8  swc1        $f0, -0x3638($v1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4294953416), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x19d71c) {
            ctx->pc = 0x19D72Cu;
            goto label_19d72c;
        }
    }
    ctx->pc = 0x19D724u;
label_19d724:
    // 0x19d724: 0x16400011  bnez        $s2, . + 4 + (0x11 << 2)
label_19d728:
    if (ctx->pc == 0x19D728u) {
        ctx->pc = 0x19D728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D724u;
        // 0x19d728: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19D72Cu;
        goto label_19d72c;
    }
    ctx->pc = 0x19D724u;
    {
        const bool branch_taken_0x19d724 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x19D728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D724u;
        // 0x19d728: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19d724) {
            ctx->pc = 0x19D76Cu;
            goto label_19d76c;
        }
    }
    ctx->pc = 0x19D72Cu;
label_19d72c:
    // 0x19d72c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x19d72cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_19d730:
    // 0x19d730: 0x24020050  addiu       $v0, $zero, 0x50
    ctx->pc = 0x19d730u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
label_19d734:
    // 0x19d734: 0x0  nop
    ctx->pc = 0x19d734u;
    // NOP
label_19d738:
    // 0x19d738: 0x3c040030  lui         $a0, 0x30
    ctx->pc = 0x19d738u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)48 << 16));
label_19d73c:
    // 0x19d73c: 0x2021018  mult        $v0, $s0, $v0
    ctx->pc = 0x19d73cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_19d740:
    // 0x19d740: 0x2484e250  addiu       $a0, $a0, -0x1DB0
    ctx->pc = 0x19d740u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294959696));
label_19d744:
    // 0x19d744: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x19d744u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_19d748:
    // 0x19d748: 0xc0672d8  jal         func_19CB60
label_19d74c:
    if (ctx->pc == 0x19D74Cu) {
        ctx->pc = 0x19D74Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D748u;
        // 0x19d74c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19D750u;
        goto label_19d750;
    }
    ctx->pc = 0x19D748u;
    SET_GPR_U32(ctx, 31, 0x19D750u);
    ctx->pc = 0x19D74Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19D748u;
    // 0x19d74c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19CB60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19CB60u, 0x19D748u, 0x19D750u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19D750u;
label_19d750:
    // 0x19d750: 0x2a020006  slti        $v0, $s0, 0x6
    ctx->pc = 0x19d750u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)6) ? 1 : 0);
label_19d754:
    // 0x19d754: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
label_19d758:
    if (ctx->pc == 0x19D758u) {
        ctx->pc = 0x19D758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D754u;
        // 0x19d758: 0x24020050  addiu       $v0, $zero, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19D75Cu;
        goto label_19d75c;
    }
    ctx->pc = 0x19D754u;
    {
        const bool branch_taken_0x19d754 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x19D758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D754u;
        // 0x19d758: 0x24020050  addiu       $v0, $zero, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19d754) {
            ctx->pc = 0x19D738u;
            if (runtime->eeCheckpointDue(9u)) {
                return;
            }
            goto label_19d738;
        }
    }
    ctx->pc = 0x19D75Cu;
label_19d75c:
    // 0x19d75c: 0x96a20004  lhu         $v0, 0x4($s5)
    ctx->pc = 0x19d75cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 4)));
label_19d760:
    // 0x19d760: 0x34420003  ori         $v0, $v0, 0x3
    ctx->pc = 0x19d760u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3);
label_19d764:
    // 0x19d764: 0xa6a20004  sh          $v0, 0x4($s5)
    ctx->pc = 0x19d764u;
    WRITE16(ADD32(GPR_U32(ctx, 21), 4), (uint16_t)GPR_U32(ctx, 2));
label_19d768:
    // 0x19d768: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x19d768u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_19d76c:
    // 0x19d76c: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x19d76cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_19d770:
    // 0x19d770: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x19d770u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_19d774:
    // 0x19d774: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x19d774u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_19d778:
    // 0x19d778: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x19d778u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_19d77c:
    // 0x19d77c: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x19d77cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_19d780:
    // 0x19d780: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x19d780u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_19d784:
    // 0x19d784: 0x7bb70040  lq          $s7, 0x40($sp)
    ctx->pc = 0x19d784u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_19d788:
    // 0x19d788: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x19d788u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_19d78c:
    // 0x19d78c: 0x3e00008  jr          $ra
label_19d790:
    if (ctx->pc == 0x19D790u) {
        ctx->pc = 0x19D790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D78Cu;
        // 0x19d790: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19D794u;
        goto label_19d794;
    }
    ctx->pc = 0x19D78Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19D790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D78Cu;
        // 0x19d790: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19D78Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19D794u;
label_19d794:
    // 0x19d794: 0x0  nop
    ctx->pc = 0x19d794u;
    // NOP
    ctx->pc = 0x19d798u;
}
