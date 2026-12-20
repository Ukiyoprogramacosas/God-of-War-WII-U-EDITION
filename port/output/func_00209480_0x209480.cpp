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

// Function: func_00209480
// Address: 0x209480 - 0x2097a0
void func_00209480_0x209480(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00209480_0x209480");
#endif

    switch (ctx->pc) {
        case 0x209480u: goto label_209480;
        case 0x209484u: goto label_209484;
        case 0x209488u: goto label_209488;
        case 0x20948cu: goto label_20948c;
        case 0x209490u: goto label_209490;
        case 0x209494u: goto label_209494;
        case 0x209498u: goto label_209498;
        case 0x20949cu: goto label_20949c;
        case 0x2094a0u: goto label_2094a0;
        case 0x2094a4u: goto label_2094a4;
        case 0x2094a8u: goto label_2094a8;
        case 0x2094acu: goto label_2094ac;
        case 0x2094b0u: goto label_2094b0;
        case 0x2094b4u: goto label_2094b4;
        case 0x2094b8u: goto label_2094b8;
        case 0x2094bcu: goto label_2094bc;
        case 0x2094c0u: goto label_2094c0;
        case 0x2094c4u: goto label_2094c4;
        case 0x2094c8u: goto label_2094c8;
        case 0x2094ccu: goto label_2094cc;
        case 0x2094d0u: goto label_2094d0;
        case 0x2094d4u: goto label_2094d4;
        case 0x2094d8u: goto label_2094d8;
        case 0x2094dcu: goto label_2094dc;
        case 0x2094e0u: goto label_2094e0;
        case 0x2094e4u: goto label_2094e4;
        case 0x2094e8u: goto label_2094e8;
        case 0x2094ecu: goto label_2094ec;
        case 0x2094f0u: goto label_2094f0;
        case 0x2094f4u: goto label_2094f4;
        case 0x2094f8u: goto label_2094f8;
        case 0x2094fcu: goto label_2094fc;
        case 0x209500u: goto label_209500;
        case 0x209504u: goto label_209504;
        case 0x209508u: goto label_209508;
        case 0x20950cu: goto label_20950c;
        case 0x209510u: goto label_209510;
        case 0x209514u: goto label_209514;
        case 0x209518u: goto label_209518;
        case 0x20951cu: goto label_20951c;
        case 0x209520u: goto label_209520;
        case 0x209524u: goto label_209524;
        case 0x209528u: goto label_209528;
        case 0x20952cu: goto label_20952c;
        case 0x209530u: goto label_209530;
        case 0x209534u: goto label_209534;
        case 0x209538u: goto label_209538;
        case 0x20953cu: goto label_20953c;
        case 0x209540u: goto label_209540;
        case 0x209544u: goto label_209544;
        case 0x209548u: goto label_209548;
        case 0x20954cu: goto label_20954c;
        case 0x209550u: goto label_209550;
        case 0x209554u: goto label_209554;
        case 0x209558u: goto label_209558;
        case 0x20955cu: goto label_20955c;
        case 0x209560u: goto label_209560;
        case 0x209564u: goto label_209564;
        case 0x209568u: goto label_209568;
        case 0x20956cu: goto label_20956c;
        case 0x209570u: goto label_209570;
        case 0x209574u: goto label_209574;
        case 0x209578u: goto label_209578;
        case 0x20957cu: goto label_20957c;
        case 0x209580u: goto label_209580;
        case 0x209584u: goto label_209584;
        case 0x209588u: goto label_209588;
        case 0x20958cu: goto label_20958c;
        case 0x209590u: goto label_209590;
        case 0x209594u: goto label_209594;
        case 0x209598u: goto label_209598;
        case 0x20959cu: goto label_20959c;
        case 0x2095a0u: goto label_2095a0;
        case 0x2095a4u: goto label_2095a4;
        case 0x2095a8u: goto label_2095a8;
        case 0x2095acu: goto label_2095ac;
        case 0x2095b0u: goto label_2095b0;
        case 0x2095b4u: goto label_2095b4;
        case 0x2095b8u: goto label_2095b8;
        case 0x2095bcu: goto label_2095bc;
        case 0x2095c0u: goto label_2095c0;
        case 0x2095c4u: goto label_2095c4;
        case 0x2095c8u: goto label_2095c8;
        case 0x2095ccu: goto label_2095cc;
        case 0x2095d0u: goto label_2095d0;
        case 0x2095d4u: goto label_2095d4;
        case 0x2095d8u: goto label_2095d8;
        case 0x2095dcu: goto label_2095dc;
        case 0x2095e0u: goto label_2095e0;
        case 0x2095e4u: goto label_2095e4;
        case 0x2095e8u: goto label_2095e8;
        case 0x2095ecu: goto label_2095ec;
        case 0x2095f0u: goto label_2095f0;
        case 0x2095f4u: goto label_2095f4;
        case 0x2095f8u: goto label_2095f8;
        case 0x2095fcu: goto label_2095fc;
        case 0x209600u: goto label_209600;
        case 0x209604u: goto label_209604;
        case 0x209608u: goto label_209608;
        case 0x20960cu: goto label_20960c;
        case 0x209610u: goto label_209610;
        case 0x209614u: goto label_209614;
        case 0x209618u: goto label_209618;
        case 0x20961cu: goto label_20961c;
        case 0x209620u: goto label_209620;
        case 0x209624u: goto label_209624;
        case 0x209628u: goto label_209628;
        case 0x20962cu: goto label_20962c;
        case 0x209630u: goto label_209630;
        case 0x209634u: goto label_209634;
        case 0x209638u: goto label_209638;
        case 0x20963cu: goto label_20963c;
        case 0x209640u: goto label_209640;
        case 0x209644u: goto label_209644;
        case 0x209648u: goto label_209648;
        case 0x20964cu: goto label_20964c;
        case 0x209650u: goto label_209650;
        case 0x209654u: goto label_209654;
        case 0x209658u: goto label_209658;
        case 0x20965cu: goto label_20965c;
        case 0x209660u: goto label_209660;
        case 0x209664u: goto label_209664;
        case 0x209668u: goto label_209668;
        case 0x20966cu: goto label_20966c;
        case 0x209670u: goto label_209670;
        case 0x209674u: goto label_209674;
        case 0x209678u: goto label_209678;
        case 0x20967cu: goto label_20967c;
        case 0x209680u: goto label_209680;
        case 0x209684u: goto label_209684;
        case 0x209688u: goto label_209688;
        case 0x20968cu: goto label_20968c;
        case 0x209690u: goto label_209690;
        case 0x209694u: goto label_209694;
        case 0x209698u: goto label_209698;
        case 0x20969cu: goto label_20969c;
        case 0x2096a0u: goto label_2096a0;
        case 0x2096a4u: goto label_2096a4;
        case 0x2096a8u: goto label_2096a8;
        case 0x2096acu: goto label_2096ac;
        case 0x2096b0u: goto label_2096b0;
        case 0x2096b4u: goto label_2096b4;
        case 0x2096b8u: goto label_2096b8;
        case 0x2096bcu: goto label_2096bc;
        case 0x2096c0u: goto label_2096c0;
        case 0x2096c4u: goto label_2096c4;
        case 0x2096c8u: goto label_2096c8;
        case 0x2096ccu: goto label_2096cc;
        case 0x2096d0u: goto label_2096d0;
        case 0x2096d4u: goto label_2096d4;
        case 0x2096d8u: goto label_2096d8;
        case 0x2096dcu: goto label_2096dc;
        case 0x2096e0u: goto label_2096e0;
        case 0x2096e4u: goto label_2096e4;
        case 0x2096e8u: goto label_2096e8;
        case 0x2096ecu: goto label_2096ec;
        case 0x2096f0u: goto label_2096f0;
        case 0x2096f4u: goto label_2096f4;
        case 0x2096f8u: goto label_2096f8;
        case 0x2096fcu: goto label_2096fc;
        case 0x209700u: goto label_209700;
        case 0x209704u: goto label_209704;
        case 0x209708u: goto label_209708;
        case 0x20970cu: goto label_20970c;
        case 0x209710u: goto label_209710;
        case 0x209714u: goto label_209714;
        case 0x209718u: goto label_209718;
        case 0x20971cu: goto label_20971c;
        case 0x209720u: goto label_209720;
        case 0x209724u: goto label_209724;
        case 0x209728u: goto label_209728;
        case 0x20972cu: goto label_20972c;
        case 0x209730u: goto label_209730;
        case 0x209734u: goto label_209734;
        case 0x209738u: goto label_209738;
        case 0x20973cu: goto label_20973c;
        case 0x209740u: goto label_209740;
        case 0x209744u: goto label_209744;
        case 0x209748u: goto label_209748;
        case 0x20974cu: goto label_20974c;
        case 0x209750u: goto label_209750;
        case 0x209754u: goto label_209754;
        case 0x209758u: goto label_209758;
        case 0x20975cu: goto label_20975c;
        case 0x209760u: goto label_209760;
        case 0x209764u: goto label_209764;
        case 0x209768u: goto label_209768;
        case 0x20976cu: goto label_20976c;
        case 0x209770u: goto label_209770;
        case 0x209774u: goto label_209774;
        case 0x209778u: goto label_209778;
        case 0x20977cu: goto label_20977c;
        case 0x209780u: goto label_209780;
        case 0x209784u: goto label_209784;
        case 0x209788u: goto label_209788;
        case 0x20978cu: goto label_20978c;
        case 0x209790u: goto label_209790;
        case 0x209794u: goto label_209794;
        case 0x209798u: goto label_209798;
        case 0x20979cu: goto label_20979c;
        default: break;
    }

    ctx->pc = 0x209480u;

label_209480:
    // 0x209480: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x209480u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
label_209484:
    // 0x209484: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x209484u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
label_209488:
    // 0x209488: 0xe7b800c0  swc1        $f24, 0xC0($sp)
    ctx->pc = 0x209488u;
    { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 192), bits); }
label_20948c:
    // 0x20948c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x20948cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_209490:
    // 0x209490: 0xe7b700b8  swc1        $f23, 0xB8($sp)
    ctx->pc = 0x209490u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 184), bits); }
label_209494:
    // 0x209494: 0x46006606  mov.s       $f24, $f12
    ctx->pc = 0x209494u;
    ctx->f[24] = FPU_MOV_S(ctx->f[12]);
label_209498:
    // 0x209498: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x209498u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
label_20949c:
    // 0x20949c: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x20949cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
label_2094a0:
    // 0x2094a0: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x2094a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
label_2094a4:
    // 0x2094a4: 0xe7b900c8  swc1        $f25, 0xC8($sp)
    ctx->pc = 0x2094a4u;
    { float f = ctx->f[25]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 200), bits); }
label_2094a8:
    // 0x2094a8: 0xe7b600b0  swc1        $f22, 0xB0($sp)
    ctx->pc = 0x2094a8u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 176), bits); }
label_2094ac:
    // 0x2094ac: 0xe7b500a8  swc1        $f21, 0xA8($sp)
    ctx->pc = 0x2094acu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 168), bits); }
label_2094b0:
    // 0x2094b0: 0xe7b400a0  swc1        $f20, 0xA0($sp)
    ctx->pc = 0x2094b0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 160), bits); }
label_2094b4:
    // 0x2094b4: 0x8e450060  lw          $a1, 0x60($s2)
    ctx->pc = 0x2094b4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 96)));
label_2094b8:
    // 0x2094b8: 0x30a20007  andi        $v0, $a1, 0x7
    ctx->pc = 0x2094b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)7);
label_2094bc:
    // 0x2094bc: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
label_2094c0:
    if (ctx->pc == 0x2094C0u) {
        ctx->pc = 0x2094C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2094BCu;
        // 0x2094c0: 0x46006dc6  mov.s       $f23, $f13 (Delay Slot)
        ctx->f[23] = FPU_MOV_S(ctx->f[13]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2094C4u;
        goto label_2094c4;
    }
    ctx->pc = 0x2094BCu;
    {
        const bool branch_taken_0x2094bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2094C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2094BCu;
        // 0x2094c0: 0x46006dc6  mov.s       $f23, $f13 (Delay Slot)
        ctx->f[23] = FPU_MOV_S(ctx->f[13]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2094bc) {
            ctx->pc = 0x2094F8u;
            goto label_2094f8;
        }
    }
    ctx->pc = 0x2094C4u;
label_2094c4:
    // 0x2094c4: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x2094c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_2094c8:
    // 0x2094c8: 0x51dc2  srl         $v1, $a1, 23
    ctx->pc = 0x2094c8u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 5), 23));
label_2094cc:
    // 0x2094cc: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x2094ccu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_2094d0:
    // 0x2094d0: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x2094d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_2094d4:
    // 0x2094d4: 0x8c42d2ac  lw          $v0, -0x2D54($v0)
    ctx->pc = 0x2094d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294955692)));
label_2094d8:
    // 0x2094d8: 0x24630008  addiu       $v1, $v1, 0x8
    ctx->pc = 0x2094d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
label_2094dc:
    // 0x2094dc: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x2094dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2094e0:
    // 0x2094e0: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x2094e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_2094e4:
    // 0x2094e4: 0x14450002  bne         $v0, $a1, . + 4 + (0x2 << 2)
label_2094e8:
    if (ctx->pc == 0x2094E8u) {
        ctx->pc = 0x2094E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2094E4u;
        // 0x2094e8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2094ECu;
        goto label_2094ec;
    }
    ctx->pc = 0x2094E4u;
    {
        const bool branch_taken_0x2094e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x2094E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2094E4u;
        // 0x2094e8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2094e4) {
            ctx->pc = 0x2094F0u;
            goto label_2094f0;
        }
    }
    ctx->pc = 0x2094ECu;
label_2094ec:
    // 0x2094ec: 0x8c640008  lw          $a0, 0x8($v1)
    ctx->pc = 0x2094ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_2094f0:
    // 0x2094f0: 0x10000002  b           . + 4 + (0x2 << 2)
label_2094f4:
    if (ctx->pc == 0x2094F4u) {
        ctx->pc = 0x2094F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2094F0u;
        // 0x2094f4: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2094F8u;
        goto label_2094f8;
    }
    ctx->pc = 0x2094F0u;
    {
        const bool branch_taken_0x2094f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2094F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2094F0u;
        // 0x2094f4: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2094f0) {
            ctx->pc = 0x2094FCu;
            goto label_2094fc;
        }
    }
    ctx->pc = 0x2094F8u;
label_2094f8:
    // 0x2094f8: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x2094f8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2094fc:
    // 0x2094fc: 0x1220009c  beqz        $s1, . + 4 + (0x9C << 2)
label_209500:
    if (ctx->pc == 0x209500u) {
        ctx->pc = 0x209500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2094FCu;
        // 0x209500: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x209504u;
        goto label_209504;
    }
    ctx->pc = 0x2094FCu;
    {
        const bool branch_taken_0x2094fc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x209500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2094FCu;
        // 0x209500: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2094fc) {
            ctx->pc = 0x209770u;
            goto label_209770;
        }
    }
    ctx->pc = 0x209504u;
label_209504:
    // 0x209504: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x209504u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_209508:
    // 0x209508: 0x84440060  lh          $a0, 0x60($v0)
    ctx->pc = 0x209508u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 96)));
label_20950c:
    // 0x20950c: 0x8c420064  lw          $v0, 0x64($v0)
    ctx->pc = 0x20950cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 100)));
label_209510:
    // 0x209510: 0x40f809  jalr        $v0
label_209514:
    if (ctx->pc == 0x209514u) {
        ctx->pc = 0x209514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209510u;
        // 0x209514: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x209518u;
        goto label_209518;
    }
    ctx->pc = 0x209510u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x209518u);
        ctx->pc = 0x209514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209510u;
        // 0x209514: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x209510u, 0x209518u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x209518u;
label_209518:
    // 0x209518: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x209518u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_20951c:
    // 0x20951c: 0x96420044  lhu         $v0, 0x44($s2)
    ctx->pc = 0x20951cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 68)));
label_209520:
    // 0x209520: 0x30424000  andi        $v0, $v0, 0x4000
    ctx->pc = 0x209520u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16384);
label_209524:
    // 0x209524: 0x5440000a  bnel        $v0, $zero, . + 4 + (0xA << 2)
label_209528:
    if (ctx->pc == 0x209528u) {
        ctx->pc = 0x209528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209524u;
        // 0x209528: 0x8e03005c  lw          $v1, 0x5C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 92)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20952Cu;
        goto label_20952c;
    }
    ctx->pc = 0x209524u;
    {
        const bool branch_taken_0x209524 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x209524) {
            ctx->pc = 0x209528u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x209524u;
            // 0x209528: 0x8e03005c  lw          $v1, 0x5C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 92)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x209550u;
            goto label_209550;
        }
    }
    ctx->pc = 0x20952Cu;
label_20952c:
    // 0x20952c: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x20952cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
label_209530:
    // 0x209530: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x209530u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_209534:
    // 0x209534: 0x24024000  addiu       $v0, $zero, 0x4000
    ctx->pc = 0x209534u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
label_209538:
    // 0x209538: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x209538u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_20953c:
    // 0x20953c: 0xa6420044  sh          $v0, 0x44($s2)
    ctx->pc = 0x20953cu;
    WRITE16(ADD32(GPR_U32(ctx, 18), 68), (uint16_t)GPR_U32(ctx, 2));
label_209540:
    // 0x209540: 0xe6000020  swc1        $f0, 0x20($s0)
    ctx->pc = 0x209540u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 32), bits); }
label_209544:
    // 0x209544: 0xae030028  sw          $v1, 0x28($s0)
    ctx->pc = 0x209544u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 3));
label_209548:
    // 0x209548: 0xae000024  sw          $zero, 0x24($s0)
    ctx->pc = 0x209548u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 0));
label_20954c:
    // 0x20954c: 0x8e03005c  lw          $v1, 0x5C($s0)
    ctx->pc = 0x20954cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 92)));
label_209550:
    // 0x209550: 0x8c620038  lw          $v0, 0x38($v1)
    ctx->pc = 0x209550u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 56)));
label_209554:
    // 0x209554: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x209554u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_209558:
    // 0x209558: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
label_20955c:
    if (ctx->pc == 0x20955Cu) {
        ctx->pc = 0x20955Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209558u;
        // 0x20955c: 0xc6160024  lwc1        $f22, 0x24($s0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x209560u;
        goto label_209560;
    }
    ctx->pc = 0x209558u;
    {
        const bool branch_taken_0x209558 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x20955Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209558u;
        // 0x20955c: 0xc6160024  lwc1        $f22, 0x24($s0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x209558) {
            ctx->pc = 0x209564u;
            goto label_209564;
        }
    }
    ctx->pc = 0x209560u;
label_209560:
    // 0x209560: 0xc442001c  lwc1        $f2, 0x1C($v0)
    ctx->pc = 0x209560u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_209564:
    // 0x209564: 0xc4600008  lwc1        $f0, 0x8($v1)
    ctx->pc = 0x209564u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_209568:
    // 0x209568: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x209568u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
label_20956c:
    // 0x20956c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x20956cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_209570:
    // 0x209570: 0x46020003  div.s       $f0, $f0, $f2
    ctx->pc = 0x209570u;
    ctx->f[0] = ps2FpuDivide(ctx->fcr31, ctx->f[0], ctx->f[2]);
label_209574:
    // 0x209574: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x209574u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
label_209578:
    // 0x209578: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x209578u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_20957c:
    // 0x20957c: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x20957cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_209580:
    // 0x209580: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x209580u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
label_209584:
    // 0x209584: 0x46020028  max.s       $f0, $f0, $f2
    ctx->pc = 0x209584u;
    ctx->f[0] = std::max(ctx->f[0], ctx->f[2]);
label_209588:
    // 0x209588: 0x8e050080  lw          $a1, 0x80($s0)
    ctx->pc = 0x209588u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 128)));
label_20958c:
    // 0x20958c: 0x30a20007  andi        $v0, $a1, 0x7
    ctx->pc = 0x20958cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)7);
label_209590:
    // 0x209590: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
label_209594:
    if (ctx->pc == 0x209594u) {
        ctx->pc = 0x209594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209590u;
        // 0x209594: 0x46010669  min.s       $f25, $f0, $f1 (Delay Slot)
        ctx->f[25] = std::min(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x209598u;
        goto label_209598;
    }
    ctx->pc = 0x209590u;
    {
        const bool branch_taken_0x209590 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x209594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209590u;
        // 0x209594: 0x46010669  min.s       $f25, $f0, $f1 (Delay Slot)
        ctx->f[25] = std::min(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x209590) {
            ctx->pc = 0x2095C8u;
            goto label_2095c8;
        }
    }
    ctx->pc = 0x209598u;
label_209598:
    // 0x209598: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x209598u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_20959c:
    // 0x20959c: 0x51dc2  srl         $v1, $a1, 23
    ctx->pc = 0x20959cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 5), 23));
label_2095a0:
    // 0x2095a0: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x2095a0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_2095a4:
    // 0x2095a4: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x2095a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_2095a8:
    // 0x2095a8: 0x8c42d2ac  lw          $v0, -0x2D54($v0)
    ctx->pc = 0x2095a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294955692)));
label_2095ac:
    // 0x2095ac: 0x24630008  addiu       $v1, $v1, 0x8
    ctx->pc = 0x2095acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
label_2095b0:
    // 0x2095b0: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x2095b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2095b4:
    // 0x2095b4: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x2095b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_2095b8:
    // 0x2095b8: 0x14450004  bne         $v0, $a1, . + 4 + (0x4 << 2)
label_2095bc:
    if (ctx->pc == 0x2095BCu) {
        ctx->pc = 0x2095BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2095B8u;
        // 0x2095bc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2095C0u;
        goto label_2095c0;
    }
    ctx->pc = 0x2095B8u;
    {
        const bool branch_taken_0x2095b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x2095BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2095B8u;
        // 0x2095bc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2095b8) {
            ctx->pc = 0x2095CCu;
            goto label_2095cc;
        }
    }
    ctx->pc = 0x2095C0u;
label_2095c0:
    // 0x2095c0: 0x10000002  b           . + 4 + (0x2 << 2)
label_2095c4:
    if (ctx->pc == 0x2095C4u) {
        ctx->pc = 0x2095C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2095C0u;
        // 0x2095c4: 0x8c640008  lw          $a0, 0x8($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2095C8u;
        goto label_2095c8;
    }
    ctx->pc = 0x2095C0u;
    {
        const bool branch_taken_0x2095c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2095C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2095C0u;
        // 0x2095c4: 0x8c640008  lw          $a0, 0x8($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2095c0) {
            ctx->pc = 0x2095CCu;
            goto label_2095cc;
        }
    }
    ctx->pc = 0x2095C8u;
label_2095c8:
    // 0x2095c8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2095c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2095cc:
    // 0x2095cc: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x2095ccu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_2095d0:
    // 0x2095d0: 0x5080005b  beql        $a0, $zero, . + 4 + (0x5B << 2)
label_2095d4:
    if (ctx->pc == 0x2095D4u) {
        ctx->pc = 0x2095D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2095D0u;
        // 0x2095d4: 0x4616a001  sub.s       $f0, $f20, $f22 (Delay Slot)
        ctx->f[0] = FPU_SUB_S(ctx->f[20], ctx->f[22]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2095D8u;
        goto label_2095d8;
    }
    ctx->pc = 0x2095D0u;
    {
        const bool branch_taken_0x2095d0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2095d0) {
            ctx->pc = 0x2095D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2095D0u;
            // 0x2095d4: 0x4616a001  sub.s       $f0, $f20, $f22 (Delay Slot)
            ctx->f[0] = FPU_SUB_S(ctx->f[20], ctx->f[22]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x209740u;
            goto label_209740;
        }
    }
    ctx->pc = 0x2095D8u;
label_2095d8:
    // 0x2095d8: 0xc0909c4  jal         func_242710
label_2095dc:
    if (ctx->pc == 0x2095DCu) {
        ctx->pc = 0x2095E0u;
        goto label_2095e0;
    }
    ctx->pc = 0x2095D8u;
    SET_GPR_U32(ctx, 31, 0x2095E0u);
    ctx->pc = 0x242710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x242710u, 0x2095D8u, 0x2095E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2095E0u;
label_2095e0:
    // 0x2095e0: 0xd8430030  lqc2        $vf3, 0x30($v0)
    ctx->pc = 0x2095e0u;
    ctx->vu0_vf[3] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 48)));
label_2095e4:
    // 0x2095e4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2095e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2095e8:
    // 0x2095e8: 0xc0909c4  jal         func_242710
label_2095ec:
    if (ctx->pc == 0x2095ECu) {
        ctx->pc = 0x2095ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2095E8u;
        // 0x2095ec: 0xfba30050  sqc2        $vf3, 0x50($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 80), _mm_castps_si128(ctx->vu0_vf[3]));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2095F0u;
        goto label_2095f0;
    }
    ctx->pc = 0x2095E8u;
    SET_GPR_U32(ctx, 31, 0x2095F0u);
    ctx->pc = 0x2095ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2095E8u;
    // 0x2095ec: 0xfba30050  sqc2        $vf3, 0x50($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), _mm_castps_si128(ctx->vu0_vf[3]));
    ctx->in_delay_slot = false;
    ctx->pc = 0x242710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x242710u, 0x2095E8u, 0x2095F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2095F0u;
label_2095f0:
    // 0x2095f0: 0xd8410030  lqc2        $vf1, 0x30($v0)
    ctx->pc = 0x2095f0u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 48)));
label_2095f4:
    // 0x2095f4: 0xdba30050  lqc2        $vf3, 0x50($sp)
    ctx->pc = 0x2095f4u;
    ctx->vu0_vf[3] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_2095f8:
    // 0x2095f8: 0x4be118ec  vsub.xyzw   $vf3, $vf3, $vf1
    ctx->pc = 0x2095f8u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[3], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = PS2_VBLEND(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
label_2095fc:
    // 0x2095fc: 0xfba30020  sqc2        $vf3, 0x20($sp)
    ctx->pc = 0x2095fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), _mm_castps_si128(ctx->vu0_vf[3]));
label_209600:
    // 0x209600: 0x24020000  addiu       $v0, $zero, 0x0
    ctx->pc = 0x209600u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 0));
label_209604:
    // 0x209604: 0x48a20800  qmtc2.ni    $v0, $vf1
    ctx->pc = 0x209604u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 2));
label_209608:
    // 0x209608: 0x4a8100c0  vaddx.y     $vf3, $vf0, $vf1x
    ctx->pc = 0x209608u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(0, 0, -1, 0); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
label_20960c:
    // 0x20960c: 0xfba30020  sqc2        $vf3, 0x20($sp)
    ctx->pc = 0x20960cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), _mm_castps_si128(ctx->vu0_vf[3]));
label_209610:
    // 0x209610: 0x4be318aa  vmul.xyzw   $vf2, $vf3, $vf3
    ctx->pc = 0x209610u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[3], ctx->vu0_vf[3]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = PS2_VBLEND(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
label_209614:
    // 0x209614: 0x4b021041  vaddy.x     $vf1, $vf2, $vf2y
    ctx->pc = 0x209614u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_209618:
    // 0x209618: 0x4b020842  vaddz.x     $vf1, $vf1, $vf2z
    ctx->pc = 0x209618u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_20961c:
    // 0x20961c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x20961cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_209620:
    // 0x209620: 0x4a6103be  vrsqrt      $Q, $vf0w, $vf1x
    ctx->pc = 0x209620u;
    { float fs = _mm_cvtss_f32(_mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(0,0,0,3))); float ft = _mm_cvtss_f32(_mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_q = ps2VuRsqrt(ctx->vu0_status, fs, ft); }
label_209624:
    // 0x209624: 0x4a0003bf  vwaitq
    ctx->pc = 0x209624u;
    // VWAITQ (Q already resolved in this runtime)
label_209628:
    // 0x209628: 0x4bc018dc  vmulq.xyz   $vf3, $vf3, $Q
    ctx->pc = 0x209628u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[3], _mm_set1_ps(ctx->vu0_q)); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
label_20962c:
    // 0x20962c: 0x4a0002ff  vnop
    ctx->pc = 0x20962cu;
    // NOP operation, no action needed for VU0
label_209630:
    // 0x209630: 0x4a0002ff  vnop
    ctx->pc = 0x209630u;
    // NOP operation, no action needed for VU0
label_209634:
    // 0x209634: 0xfba30000  sqc2        $vf3, 0x0($sp)
    ctx->pc = 0x209634u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), _mm_castps_si128(ctx->vu0_vf[3]));
label_209638:
    // 0x209638: 0xfba30020  sqc2        $vf3, 0x20($sp)
    ctx->pc = 0x209638u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), _mm_castps_si128(ctx->vu0_vf[3]));
label_20963c:
    // 0x20963c: 0xc0909c4  jal         func_242710
label_209640:
    if (ctx->pc == 0x209640u) {
        ctx->pc = 0x209640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20963Cu;
        // 0x209640: 0xfba30050  sqc2        $vf3, 0x50($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 80), _mm_castps_si128(ctx->vu0_vf[3]));
        ctx->in_delay_slot = false;
        ctx->pc = 0x209644u;
        goto label_209644;
    }
    ctx->pc = 0x20963Cu;
    SET_GPR_U32(ctx, 31, 0x209644u);
    ctx->pc = 0x209640u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20963Cu;
    // 0x209640: 0xfba30050  sqc2        $vf3, 0x50($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), _mm_castps_si128(ctx->vu0_vf[3]));
    ctx->in_delay_slot = false;
    ctx->pc = 0x242710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x242710u, 0x20963Cu, 0x209644u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x209644u;
label_209644:
    // 0x209644: 0xd8410020  lqc2        $vf1, 0x20($v0)
    ctx->pc = 0x209644u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 32)));
label_209648:
    // 0x209648: 0x4be000ac  vsub.xyzw   $vf2, $vf0, $vf0
    ctx->pc = 0x209648u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[0], ctx->vu0_vf[0]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = PS2_VBLEND(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
label_20964c:
    // 0x20964c: 0xfba10030  sqc2        $vf1, 0x30($sp)
    ctx->pc = 0x20964cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), _mm_castps_si128(ctx->vu0_vf[1]));
label_209650:
    // 0x209650: 0x4be110ac  vsub.xyzw   $vf2, $vf2, $vf1
    ctx->pc = 0x209650u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[2], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = PS2_VBLEND(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
label_209654:
    // 0x209654: 0x4be2112a  vmul.xyzw   $vf4, $vf2, $vf2
    ctx->pc = 0x209654u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[2], ctx->vu0_vf[2]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[4] = PS2_VBLEND(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
label_209658:
    // 0x209658: 0x4b042041  vaddy.x     $vf1, $vf4, $vf4y
    ctx->pc = 0x209658u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_20965c:
    // 0x20965c: 0x4b040842  vaddz.x     $vf1, $vf1, $vf4z
    ctx->pc = 0x20965cu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_209660:
    // 0x209660: 0xdba30050  lqc2        $vf3, 0x50($sp)
    ctx->pc = 0x209660u;
    ctx->vu0_vf[3] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_209664:
    // 0x209664: 0x4a6103be  vrsqrt      $Q, $vf0w, $vf1x
    ctx->pc = 0x209664u;
    { float fs = _mm_cvtss_f32(_mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(0,0,0,3))); float ft = _mm_cvtss_f32(_mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_q = ps2VuRsqrt(ctx->vu0_status, fs, ft); }
label_209668:
    // 0x209668: 0x4a0003bf  vwaitq
    ctx->pc = 0x209668u;
    // VWAITQ (Q already resolved in this runtime)
label_20966c:
    // 0x20966c: 0x4bc0109c  vmulq.xyz   $vf2, $vf2, $Q
    ctx->pc = 0x20966cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[2], _mm_set1_ps(ctx->vu0_q)); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
label_209670:
    // 0x209670: 0x4a0002ff  vnop
    ctx->pc = 0x209670u;
    // NOP operation, no action needed for VU0
label_209674:
    // 0x209674: 0x4a0002ff  vnop
    ctx->pc = 0x209674u;
    // NOP operation, no action needed for VU0
label_209678:
    // 0x209678: 0x4be218ea  vmul.xyzw   $vf3, $vf3, $vf2
    ctx->pc = 0x209678u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[3], ctx->vu0_vf[2]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = PS2_VBLEND(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
label_20967c:
    // 0x20967c: 0xfba20010  sqc2        $vf2, 0x10($sp)
    ctx->pc = 0x20967cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), _mm_castps_si128(ctx->vu0_vf[2]));
label_209680:
    // 0x209680: 0x4b031841  vaddy.x     $vf1, $vf3, $vf3y
    ctx->pc = 0x209680u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[3], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_209684:
    // 0x209684: 0x4b030842  vaddz.x     $vf1, $vf1, $vf3z
    ctx->pc = 0x209684u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_209688:
    // 0x209688: 0x48230800  qmfc2.ni    $v1, $vf1
    ctx->pc = 0x209688u;
    SET_GPR_VEC(ctx, 3, _mm_castps_si128(ctx->vu0_vf[1]));
label_20968c:
    // 0x20968c: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x20968cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_209690:
    // 0x209690: 0xc060f88  jal         func_183E20
label_209694:
    if (ctx->pc == 0x209694u) {
        ctx->pc = 0x209698u;
        goto label_209698;
    }
    ctx->pc = 0x209690u;
    SET_GPR_U32(ctx, 31, 0x209698u);
    ctx->pc = 0x183E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x183E20u, 0x209690u, 0x209698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x209698u;
label_209698:
    // 0x209698: 0xdba20020  lqc2        $vf2, 0x20($sp)
    ctx->pc = 0x209698u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_20969c:
    // 0x20969c: 0x46000546  mov.s       $f21, $f0
    ctx->pc = 0x20969cu;
    ctx->f[21] = FPU_MOV_S(ctx->f[0]);
label_2096a0:
    // 0x2096a0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2096a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2096a4:
    // 0x2096a4: 0xc0909c4  jal         func_242710
label_2096a8:
    if (ctx->pc == 0x2096A8u) {
        ctx->pc = 0x2096A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2096A4u;
        // 0x2096a8: 0xfba20040  sqc2        $vf2, 0x40($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 64), _mm_castps_si128(ctx->vu0_vf[2]));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2096ACu;
        goto label_2096ac;
    }
    ctx->pc = 0x2096A4u;
    SET_GPR_U32(ctx, 31, 0x2096ACu);
    ctx->pc = 0x2096A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2096A4u;
    // 0x2096a8: 0xfba20040  sqc2        $vf2, 0x40($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), _mm_castps_si128(ctx->vu0_vf[2]));
    ctx->in_delay_slot = false;
    ctx->pc = 0x242710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x242710u, 0x2096A4u, 0x2096ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2096ACu;
label_2096ac:
    // 0x2096ac: 0xd8410000  lqc2        $vf1, 0x0($v0)
    ctx->pc = 0x2096acu;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
label_2096b0:
    // 0x2096b0: 0xdba20040  lqc2        $vf2, 0x40($sp)
    ctx->pc = 0x2096b0u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2096b4:
    // 0x2096b4: 0x4be110aa  vmul.xyzw   $vf2, $vf2, $vf1
    ctx->pc = 0x2096b4u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[2], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = PS2_VBLEND(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
label_2096b8:
    // 0x2096b8: 0x4b021041  vaddy.x     $vf1, $vf2, $vf2y
    ctx->pc = 0x2096b8u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_2096bc:
    // 0x2096bc: 0x4b020842  vaddz.x     $vf1, $vf1, $vf2z
    ctx->pc = 0x2096bcu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_2096c0:
    // 0x2096c0: 0x48230800  qmfc2.ni    $v1, $vf1
    ctx->pc = 0x2096c0u;
    SET_GPR_VEC(ctx, 3, _mm_castps_si128(ctx->vu0_vf[1]));
label_2096c4:
    // 0x2096c4: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x2096c4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_2096c8:
    // 0x2096c8: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x2096c8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_2096cc:
    // 0x2096cc: 0x0  nop
    ctx->pc = 0x2096ccu;
    // NOP
label_2096d0:
    // 0x2096d0: 0x45010007  bc1t        . + 4 + (0x7 << 2)
label_2096d4:
    if (ctx->pc == 0x2096D4u) {
        ctx->pc = 0x2096D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2096D0u;
        // 0x2096d4: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2096D8u;
        goto label_2096d8;
    }
    ctx->pc = 0x2096D0u;
    {
        const bool branch_taken_0x2096d0 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x2096D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2096D0u;
        // 0x2096d4: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2096d0) {
            ctx->pc = 0x2096F0u;
            goto label_2096f0;
        }
    }
    ctx->pc = 0x2096D8u;
label_2096d8:
    // 0x2096d8: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x2096d8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_2096dc:
    // 0x2096dc: 0x0  nop
    ctx->pc = 0x2096dcu;
    // NOP
label_2096e0:
    // 0x2096e0: 0x45000003  bc1f        . + 4 + (0x3 << 2)
label_2096e4:
    if (ctx->pc == 0x2096E4u) {
        ctx->pc = 0x2096E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2096E0u;
        // 0x2096e4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2096E8u;
        goto label_2096e8;
    }
    ctx->pc = 0x2096E0u;
    {
        const bool branch_taken_0x2096e0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x2096E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2096E0u;
        // 0x2096e4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2096e0) {
            ctx->pc = 0x2096F0u;
            goto label_2096f0;
        }
    }
    ctx->pc = 0x2096E8u;
label_2096e8:
    // 0x2096e8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2096e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2096ec:
    // 0x2096ec: 0x0  nop
    ctx->pc = 0x2096ecu;
    // NOP
label_2096f0:
    // 0x2096f0: 0x44822000  mtc1        $v0, $f4
    ctx->pc = 0x2096f0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
label_2096f4:
    // 0x2096f4: 0x46802120  cvt.s.w     $f4, $f4
    ctx->pc = 0x2096f4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[4], sizeof(tmp)); ctx->f[4] = FPU_CVT_S_W(tmp); }
label_2096f8:
    // 0x2096f8: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x2096f8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
label_2096fc:
    // 0x2096fc: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x2096fcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
label_209700:
    // 0x209700: 0x4618b800  add.s       $f0, $f23, $f24
    ctx->pc = 0x209700u;
    ctx->f[0] = FPU_ADD_S(ctx->f[23], ctx->f[24]);
label_209704:
    // 0x209704: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x209704u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
label_209708:
    // 0x209708: 0x44812800  mtc1        $at, $f5
    ctx->pc = 0x209708u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
label_20970c:
    // 0x20970c: 0x4618b881  sub.s       $f2, $f23, $f24
    ctx->pc = 0x20970cu;
    ctx->f[2] = FPU_SUB_S(ctx->f[23], ctx->f[24]);
label_209710:
    // 0x209710: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x209710u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
label_209714:
    // 0x209714: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x209714u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_209718:
    // 0x209718: 0x4604a902  mul.s       $f4, $f21, $f4
    ctx->pc = 0x209718u;
    ctx->f[4] = FPU_MUL_S(ctx->f[21], ctx->f[4]);
label_20971c:
    // 0x20971c: 0x46030002  mul.s       $f0, $f0, $f3
    ctx->pc = 0x20971cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
label_209720:
    // 0x209720: 0x46031082  mul.s       $f2, $f2, $f3
    ctx->pc = 0x209720u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[3]);
label_209724:
    // 0x209724: 0x46002001  sub.s       $f0, $f4, $f0
    ctx->pc = 0x209724u;
    ctx->f[0] = FPU_SUB_S(ctx->f[4], ctx->f[0]);
label_209728:
    // 0x209728: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x209728u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
label_20972c:
    // 0x20972c: 0x46020103  div.s       $f4, $f0, $f2
    ctx->pc = 0x20972cu;
    ctx->f[4] = ps2FpuDivide(ctx->fcr31, ctx->f[0], ctx->f[2]);
label_209730:
    // 0x209730: 0x46012068  max.s       $f1, $f4, $f1
    ctx->pc = 0x209730u;
    ctx->f[1] = std::max(ctx->f[4], ctx->f[1]);
label_209734:
    // 0x209734: 0x46050d29  min.s       $f20, $f1, $f5
    ctx->pc = 0x209734u;
    ctx->f[20] = std::min(ctx->f[1], ctx->f[5]);
label_209738:
    // 0x209738: 0x4616a001  sub.s       $f0, $f20, $f22
    ctx->pc = 0x209738u;
    ctx->f[0] = FPU_SUB_S(ctx->f[20], ctx->f[22]);
label_20973c:
    // 0x20973c: 0x0  nop
    ctx->pc = 0x20973cu;
    // NOP
label_209740:
    // 0x209740: 0x3c013dcc  lui         $at, 0x3DCC
    ctx->pc = 0x209740u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15820 << 16));
label_209744:
    // 0x209744: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x209744u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
label_209748:
    // 0x209748: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x209748u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_20974c:
    // 0x20974c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x20974cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_209750:
    // 0x209750: 0xe6190020  swc1        $f25, 0x20($s0)
    ctx->pc = 0x209750u;
    { float f = ctx->f[25]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 32), bits); }
label_209754:
    // 0x209754: 0xae020028  sw          $v0, 0x28($s0)
    ctx->pc = 0x209754u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 2));
label_209758:
    // 0x209758: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x209758u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_20975c:
    // 0x20975c: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x20975cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
label_209760:
    // 0x209760: 0x4600b000  add.s       $f0, $f22, $f0
    ctx->pc = 0x209760u;
    ctx->f[0] = FPU_ADD_S(ctx->f[22], ctx->f[0]);
label_209764:
    // 0x209764: 0xc081504  jal         func_205410
label_209768:
    if (ctx->pc == 0x209768u) {
        ctx->pc = 0x209768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209764u;
        // 0x209768: 0xe6000024  swc1        $f0, 0x24($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 36), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x20976Cu;
        goto label_20976c;
    }
    ctx->pc = 0x209764u;
    SET_GPR_U32(ctx, 31, 0x20976Cu);
    ctx->pc = 0x209768u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x209764u;
    // 0x209768: 0xe6000024  swc1        $f0, 0x24($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 36), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x205410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x205410u, 0x209764u, 0x20976Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20976Cu;
label_20976c:
    // 0x20976c: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x20976cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_209770:
    // 0x209770: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x209770u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_209774:
    // 0x209774: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x209774u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_209778:
    // 0x209778: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x209778u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
label_20977c:
    // 0x20977c: 0xc7b900c8  lwc1        $f25, 0xC8($sp)
    ctx->pc = 0x20977cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 200)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[25] = f; }
label_209780:
    // 0x209780: 0xc7b800c0  lwc1        $f24, 0xC0($sp)
    ctx->pc = 0x209780u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[24] = f; }
label_209784:
    // 0x209784: 0xc7b700b8  lwc1        $f23, 0xB8($sp)
    ctx->pc = 0x209784u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 184)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
label_209788:
    // 0x209788: 0xc7b600b0  lwc1        $f22, 0xB0($sp)
    ctx->pc = 0x209788u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 176)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
label_20978c:
    // 0x20978c: 0xc7b500a8  lwc1        $f21, 0xA8($sp)
    ctx->pc = 0x20978cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 168)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
label_209790:
    // 0x209790: 0xc7b400a0  lwc1        $f20, 0xA0($sp)
    ctx->pc = 0x209790u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_209794:
    // 0x209794: 0x3e00008  jr          $ra
label_209798:
    if (ctx->pc == 0x209798u) {
        ctx->pc = 0x209798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209794u;
        // 0x209798: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20979Cu;
        goto label_20979c;
    }
    ctx->pc = 0x209794u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x209798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209794u;
        // 0x209798: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x209794u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20979Cu;
label_20979c:
    // 0x20979c: 0x0  nop
    ctx->pc = 0x20979cu;
    // NOP
    ctx->pc = 0x2097a0u;
}
