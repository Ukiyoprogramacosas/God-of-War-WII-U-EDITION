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

// Function: func_00250320
// Address: 0x250320 - 0x250678
void func_00250320_0x250320(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00250320_0x250320");
#endif

    switch (ctx->pc) {
        case 0x250320u: goto label_250320;
        case 0x250324u: goto label_250324;
        case 0x250328u: goto label_250328;
        case 0x25032cu: goto label_25032c;
        case 0x250330u: goto label_250330;
        case 0x250334u: goto label_250334;
        case 0x250338u: goto label_250338;
        case 0x25033cu: goto label_25033c;
        case 0x250340u: goto label_250340;
        case 0x250344u: goto label_250344;
        case 0x250348u: goto label_250348;
        case 0x25034cu: goto label_25034c;
        case 0x250350u: goto label_250350;
        case 0x250354u: goto label_250354;
        case 0x250358u: goto label_250358;
        case 0x25035cu: goto label_25035c;
        case 0x250360u: goto label_250360;
        case 0x250364u: goto label_250364;
        case 0x250368u: goto label_250368;
        case 0x25036cu: goto label_25036c;
        case 0x250370u: goto label_250370;
        case 0x250374u: goto label_250374;
        case 0x250378u: goto label_250378;
        case 0x25037cu: goto label_25037c;
        case 0x250380u: goto label_250380;
        case 0x250384u: goto label_250384;
        case 0x250388u: goto label_250388;
        case 0x25038cu: goto label_25038c;
        case 0x250390u: goto label_250390;
        case 0x250394u: goto label_250394;
        case 0x250398u: goto label_250398;
        case 0x25039cu: goto label_25039c;
        case 0x2503a0u: goto label_2503a0;
        case 0x2503a4u: goto label_2503a4;
        case 0x2503a8u: goto label_2503a8;
        case 0x2503acu: goto label_2503ac;
        case 0x2503b0u: goto label_2503b0;
        case 0x2503b4u: goto label_2503b4;
        case 0x2503b8u: goto label_2503b8;
        case 0x2503bcu: goto label_2503bc;
        case 0x2503c0u: goto label_2503c0;
        case 0x2503c4u: goto label_2503c4;
        case 0x2503c8u: goto label_2503c8;
        case 0x2503ccu: goto label_2503cc;
        case 0x2503d0u: goto label_2503d0;
        case 0x2503d4u: goto label_2503d4;
        case 0x2503d8u: goto label_2503d8;
        case 0x2503dcu: goto label_2503dc;
        case 0x2503e0u: goto label_2503e0;
        case 0x2503e4u: goto label_2503e4;
        case 0x2503e8u: goto label_2503e8;
        case 0x2503ecu: goto label_2503ec;
        case 0x2503f0u: goto label_2503f0;
        case 0x2503f4u: goto label_2503f4;
        case 0x2503f8u: goto label_2503f8;
        case 0x2503fcu: goto label_2503fc;
        case 0x250400u: goto label_250400;
        case 0x250404u: goto label_250404;
        case 0x250408u: goto label_250408;
        case 0x25040cu: goto label_25040c;
        case 0x250410u: goto label_250410;
        case 0x250414u: goto label_250414;
        case 0x250418u: goto label_250418;
        case 0x25041cu: goto label_25041c;
        case 0x250420u: goto label_250420;
        case 0x250424u: goto label_250424;
        case 0x250428u: goto label_250428;
        case 0x25042cu: goto label_25042c;
        case 0x250430u: goto label_250430;
        case 0x250434u: goto label_250434;
        case 0x250438u: goto label_250438;
        case 0x25043cu: goto label_25043c;
        case 0x250440u: goto label_250440;
        case 0x250444u: goto label_250444;
        case 0x250448u: goto label_250448;
        case 0x25044cu: goto label_25044c;
        case 0x250450u: goto label_250450;
        case 0x250454u: goto label_250454;
        case 0x250458u: goto label_250458;
        case 0x25045cu: goto label_25045c;
        case 0x250460u: goto label_250460;
        case 0x250464u: goto label_250464;
        case 0x250468u: goto label_250468;
        case 0x25046cu: goto label_25046c;
        case 0x250470u: goto label_250470;
        case 0x250474u: goto label_250474;
        case 0x250478u: goto label_250478;
        case 0x25047cu: goto label_25047c;
        case 0x250480u: goto label_250480;
        case 0x250484u: goto label_250484;
        case 0x250488u: goto label_250488;
        case 0x25048cu: goto label_25048c;
        case 0x250490u: goto label_250490;
        case 0x250494u: goto label_250494;
        case 0x250498u: goto label_250498;
        case 0x25049cu: goto label_25049c;
        case 0x2504a0u: goto label_2504a0;
        case 0x2504a4u: goto label_2504a4;
        case 0x2504a8u: goto label_2504a8;
        case 0x2504acu: goto label_2504ac;
        case 0x2504b0u: goto label_2504b0;
        case 0x2504b4u: goto label_2504b4;
        case 0x2504b8u: goto label_2504b8;
        case 0x2504bcu: goto label_2504bc;
        case 0x2504c0u: goto label_2504c0;
        case 0x2504c4u: goto label_2504c4;
        case 0x2504c8u: goto label_2504c8;
        case 0x2504ccu: goto label_2504cc;
        case 0x2504d0u: goto label_2504d0;
        case 0x2504d4u: goto label_2504d4;
        case 0x2504d8u: goto label_2504d8;
        case 0x2504dcu: goto label_2504dc;
        case 0x2504e0u: goto label_2504e0;
        case 0x2504e4u: goto label_2504e4;
        case 0x2504e8u: goto label_2504e8;
        case 0x2504ecu: goto label_2504ec;
        case 0x2504f0u: goto label_2504f0;
        case 0x2504f4u: goto label_2504f4;
        case 0x2504f8u: goto label_2504f8;
        case 0x2504fcu: goto label_2504fc;
        case 0x250500u: goto label_250500;
        case 0x250504u: goto label_250504;
        case 0x250508u: goto label_250508;
        case 0x25050cu: goto label_25050c;
        case 0x250510u: goto label_250510;
        case 0x250514u: goto label_250514;
        case 0x250518u: goto label_250518;
        case 0x25051cu: goto label_25051c;
        case 0x250520u: goto label_250520;
        case 0x250524u: goto label_250524;
        case 0x250528u: goto label_250528;
        case 0x25052cu: goto label_25052c;
        case 0x250530u: goto label_250530;
        case 0x250534u: goto label_250534;
        case 0x250538u: goto label_250538;
        case 0x25053cu: goto label_25053c;
        case 0x250540u: goto label_250540;
        case 0x250544u: goto label_250544;
        case 0x250548u: goto label_250548;
        case 0x25054cu: goto label_25054c;
        case 0x250550u: goto label_250550;
        case 0x250554u: goto label_250554;
        case 0x250558u: goto label_250558;
        case 0x25055cu: goto label_25055c;
        case 0x250560u: goto label_250560;
        case 0x250564u: goto label_250564;
        case 0x250568u: goto label_250568;
        case 0x25056cu: goto label_25056c;
        case 0x250570u: goto label_250570;
        case 0x250574u: goto label_250574;
        case 0x250578u: goto label_250578;
        case 0x25057cu: goto label_25057c;
        case 0x250580u: goto label_250580;
        case 0x250584u: goto label_250584;
        case 0x250588u: goto label_250588;
        case 0x25058cu: goto label_25058c;
        case 0x250590u: goto label_250590;
        case 0x250594u: goto label_250594;
        case 0x250598u: goto label_250598;
        case 0x25059cu: goto label_25059c;
        case 0x2505a0u: goto label_2505a0;
        case 0x2505a4u: goto label_2505a4;
        case 0x2505a8u: goto label_2505a8;
        case 0x2505acu: goto label_2505ac;
        case 0x2505b0u: goto label_2505b0;
        case 0x2505b4u: goto label_2505b4;
        case 0x2505b8u: goto label_2505b8;
        case 0x2505bcu: goto label_2505bc;
        case 0x2505c0u: goto label_2505c0;
        case 0x2505c4u: goto label_2505c4;
        case 0x2505c8u: goto label_2505c8;
        case 0x2505ccu: goto label_2505cc;
        case 0x2505d0u: goto label_2505d0;
        case 0x2505d4u: goto label_2505d4;
        case 0x2505d8u: goto label_2505d8;
        case 0x2505dcu: goto label_2505dc;
        case 0x2505e0u: goto label_2505e0;
        case 0x2505e4u: goto label_2505e4;
        case 0x2505e8u: goto label_2505e8;
        case 0x2505ecu: goto label_2505ec;
        case 0x2505f0u: goto label_2505f0;
        case 0x2505f4u: goto label_2505f4;
        case 0x2505f8u: goto label_2505f8;
        case 0x2505fcu: goto label_2505fc;
        case 0x250600u: goto label_250600;
        case 0x250604u: goto label_250604;
        case 0x250608u: goto label_250608;
        case 0x25060cu: goto label_25060c;
        case 0x250610u: goto label_250610;
        case 0x250614u: goto label_250614;
        case 0x250618u: goto label_250618;
        case 0x25061cu: goto label_25061c;
        case 0x250620u: goto label_250620;
        case 0x250624u: goto label_250624;
        case 0x250628u: goto label_250628;
        case 0x25062cu: goto label_25062c;
        case 0x250630u: goto label_250630;
        case 0x250634u: goto label_250634;
        case 0x250638u: goto label_250638;
        case 0x25063cu: goto label_25063c;
        case 0x250640u: goto label_250640;
        case 0x250644u: goto label_250644;
        case 0x250648u: goto label_250648;
        case 0x25064cu: goto label_25064c;
        case 0x250650u: goto label_250650;
        case 0x250654u: goto label_250654;
        case 0x250658u: goto label_250658;
        case 0x25065cu: goto label_25065c;
        case 0x250660u: goto label_250660;
        case 0x250664u: goto label_250664;
        case 0x250668u: goto label_250668;
        case 0x25066cu: goto label_25066c;
        case 0x250670u: goto label_250670;
        case 0x250674u: goto label_250674;
        default: break;
    }

    ctx->pc = 0x250320u;

label_250320:
    // 0x250320: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x250320u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
label_250324:
    // 0x250324: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x250324u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
label_250328:
    // 0x250328: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x250328u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
label_25032c:
    // 0x25032c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x25032cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_250330:
    // 0x250330: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x250330u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
label_250334:
    // 0x250334: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x250334u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_250338:
    // 0x250338: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x250338u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
label_25033c:
    // 0x25033c: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x25033cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_250340:
    // 0x250340: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x250340u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
label_250344:
    // 0x250344: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x250344u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
label_250348:
    // 0x250348: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x250348u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
label_25034c:
    // 0x25034c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x25034cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_250350:
    // 0x250350: 0x8e420020  lw          $v0, 0x20($s2)
    ctx->pc = 0x250350u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
label_250354:
    // 0x250354: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x250354u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_250358:
    // 0x250358: 0x8c420014  lw          $v0, 0x14($v0)
    ctx->pc = 0x250358u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_25035c:
    // 0x25035c: 0x40f809  jalr        $v0
label_250360:
    if (ctx->pc == 0x250360u) {
        ctx->pc = 0x250360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25035Cu;
        // 0x250360: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x250364u;
        goto label_250364;
    }
    ctx->pc = 0x25035Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x250364u);
        ctx->pc = 0x250360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25035Cu;
        // 0x250360: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25035Cu, 0x250364u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x250364u;
label_250364:
    // 0x250364: 0x8ea60030  lw          $a2, 0x30($s5)
    ctx->pc = 0x250364u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 48)));
label_250368:
    // 0x250368: 0x24c70034  addiu       $a3, $a2, 0x34
    ctx->pc = 0x250368u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), 52));
label_25036c:
    // 0x25036c: 0x8ce50004  lw          $a1, 0x4($a3)
    ctx->pc = 0x25036cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_250370:
    // 0x250370: 0x8ce20008  lw          $v0, 0x8($a3)
    ctx->pc = 0x250370u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
label_250374:
    // 0x250374: 0x54a2000a  bnel        $a1, $v0, . + 4 + (0xA << 2)
label_250378:
    if (ctx->pc == 0x250378u) {
        ctx->pc = 0x250378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x250374u;
        // 0x250378: 0x8cc30034  lw          $v1, 0x34($a2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 52)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25037Cu;
        goto label_25037c;
    }
    ctx->pc = 0x250374u;
    {
        const bool branch_taken_0x250374 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x250374) {
            ctx->pc = 0x250378u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x250374u;
            // 0x250378: 0x8cc30034  lw          $v1, 0x34($a2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 52)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2503A0u;
            goto label_2503a0;
        }
    }
    ctx->pc = 0x25037Cu;
label_25037c:
    // 0x25037c: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x25037cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_250380:
    // 0x250380: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x250380u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_250384:
    // 0x250384: 0x8cc20044  lw          $v0, 0x44($a2)
    ctx->pc = 0x250384u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 68)));
label_250388:
    // 0x250388: 0x8cc30024  lw          $v1, 0x24($a2)
    ctx->pc = 0x250388u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 36)));
label_25038c:
    // 0x25038c: 0x441018  mult        $v0, $v0, $a0
    ctx->pc = 0x25038cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_250390:
    // 0x250390: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x250390u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_250394:
    // 0x250394: 0x1000000a  b           . + 4 + (0xA << 2)
label_250398:
    if (ctx->pc == 0x250398u) {
        ctx->pc = 0x250398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x250394u;
        // 0x250398: 0x8c670004  lw          $a3, 0x4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25039Cu;
        goto label_25039c;
    }
    ctx->pc = 0x250394u;
    {
        const bool branch_taken_0x250394 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x250398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x250394u;
        // 0x250398: 0x8c670004  lw          $a3, 0x4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x250394) {
            ctx->pc = 0x2503C0u;
            goto label_2503c0;
        }
    }
    ctx->pc = 0x25039Cu;
label_25039c:
    // 0x25039c: 0x0  nop
    ctx->pc = 0x25039cu;
    // NOP
label_2503a0:
    // 0x2503a0: 0x51080  sll         $v0, $a1, 2
    ctx->pc = 0x2503a0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_2503a4:
    // 0x2503a4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2503a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2503a8:
    // 0x2503a8: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x2503a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2503ac:
    // 0x2503ac: 0x24a20001  addiu       $v0, $a1, 0x1
    ctx->pc = 0x2503acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_2503b0:
    // 0x2503b0: 0xace20004  sw          $v0, 0x4($a3)
    ctx->pc = 0x2503b0u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 2));
label_2503b4:
    // 0x2503b4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2503b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2503b8:
    // 0x2503b8: 0x60382d  daddu       $a3, $v1, $zero
    ctx->pc = 0x2503b8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_2503bc:
    // 0x2503bc: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x2503bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_2503c0:
    // 0x2503c0: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x2503c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2503c4:
    // 0x2503c4: 0x5440000e  bnel        $v0, $zero, . + 4 + (0xE << 2)
label_2503c8:
    if (ctx->pc == 0x2503C8u) {
        ctx->pc = 0x2503C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2503C4u;
        // 0x2503c8: 0x8cc30044  lw          $v1, 0x44($a2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 68)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2503CCu;
        goto label_2503cc;
    }
    ctx->pc = 0x2503C4u;
    {
        const bool branch_taken_0x2503c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2503c4) {
            ctx->pc = 0x2503C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2503C4u;
            // 0x2503c8: 0x8cc30044  lw          $v1, 0x44($a2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 68)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x250400u;
            goto label_250400;
        }
    }
    ctx->pc = 0x2503CCu;
label_2503cc:
    // 0x2503cc: 0x8cc20044  lw          $v0, 0x44($a2)
    ctx->pc = 0x2503ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 68)));
label_2503d0:
    // 0x2503d0: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x2503d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_2503d4:
    // 0x2503d4: 0x8cc40024  lw          $a0, 0x24($a2)
    ctx->pc = 0x2503d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 36)));
label_2503d8:
    // 0x2503d8: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x2503d8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_2503dc:
    // 0x2503dc: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x2503dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_2503e0:
    // 0x2503e0: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x2503e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_2503e4:
    // 0x2503e4: 0x8c850000  lw          $a1, 0x0($a0)
    ctx->pc = 0x2503e4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2503e8:
    // 0x2503e8: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x2503e8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2503ec:
    // 0x2503ec: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2503ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_2503f0:
    // 0x2503f0: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x2503f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
label_2503f4:
    // 0x2503f4: 0xac520000  sw          $s2, 0x0($v0)
    ctx->pc = 0x2503f4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 18));
label_2503f8:
    // 0x2503f8: 0x10000009  b           . + 4 + (0x9 << 2)
label_2503fc:
    if (ctx->pc == 0x2503FCu) {
        ctx->pc = 0x2503FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2503F8u;
        // 0x2503fc: 0xac830004  sw          $v1, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x250400u;
        goto label_250400;
    }
    ctx->pc = 0x2503F8u;
    {
        const bool branch_taken_0x2503f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2503FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2503F8u;
        // 0x2503fc: 0xac830004  sw          $v1, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2503f8) {
            ctx->pc = 0x250420u;
            goto label_250420;
        }
    }
    ctx->pc = 0x250400u;
label_250400:
    // 0x250400: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x250400u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_250404:
    // 0x250404: 0x8cc20024  lw          $v0, 0x24($a2)
    ctx->pc = 0x250404u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 36)));
label_250408:
    // 0x250408: 0x72080  sll         $a0, $a3, 2
    ctx->pc = 0x250408u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
label_25040c:
    // 0x25040c: 0x651818  mult        $v1, $v1, $a1
    ctx->pc = 0x25040cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_250410:
    // 0x250410: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x250410u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_250414:
    // 0x250414: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x250414u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_250418:
    // 0x250418: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x250418u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_25041c:
    // 0x25041c: 0xac920000  sw          $s2, 0x0($a0)
    ctx->pc = 0x25041cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 18));
label_250420:
    // 0x250420: 0xae47001c  sw          $a3, 0x1C($s2)
    ctx->pc = 0x250420u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 28), GPR_U32(ctx, 7));
label_250424:
    // 0x250424: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x250424u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_250428:
    // 0x250428: 0x8c43e8b4  lw          $v1, -0x174C($v0)
    ctx->pc = 0x250428u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294961332)));
label_25042c:
    // 0x25042c: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x25042cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_250430:
    // 0x250430: 0x84440090  lh          $a0, 0x90($v0)
    ctx->pc = 0x250430u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 144)));
label_250434:
    // 0x250434: 0x8c420094  lw          $v0, 0x94($v0)
    ctx->pc = 0x250434u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 148)));
label_250438:
    // 0x250438: 0x40f809  jalr        $v0
label_25043c:
    if (ctx->pc == 0x25043Cu) {
        ctx->pc = 0x25043Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x250438u;
        // 0x25043c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x250440u;
        goto label_250440;
    }
    ctx->pc = 0x250438u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x250440u);
        ctx->pc = 0x25043Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x250438u;
        // 0x25043c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x250438u, 0x250440u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x250440u;
label_250440:
    // 0x250440: 0x96a30006  lhu         $v1, 0x6($s5)
    ctx->pc = 0x250440u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 6)));
label_250444:
    // 0x250444: 0x8e640014  lw          $a0, 0x14($s3)
    ctx->pc = 0x250444u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
label_250448:
    // 0x250448: 0xae420078  sw          $v0, 0x78($s2)
    ctx->pc = 0x250448u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 120), GPR_U32(ctx, 2));
label_25044c:
    // 0x25044c: 0x14800002  bnez        $a0, . + 4 + (0x2 << 2)
label_250450:
    if (ctx->pc == 0x250450u) {
        ctx->pc = 0x250450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25044Cu;
        // 0x250450: 0xa6430006  sh          $v1, 0x6($s2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 18), 6), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x250454u;
        goto label_250454;
    }
    ctx->pc = 0x25044Cu;
    {
        const bool branch_taken_0x25044c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x250450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25044Cu;
        // 0x250450: 0xa6430006  sh          $v1, 0x6($s2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 18), 6), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25044c) {
            ctx->pc = 0x250458u;
            goto label_250458;
        }
    }
    ctx->pc = 0x250454u;
label_250454:
    // 0x250454: 0xae720018  sw          $s2, 0x18($s3)
    ctx->pc = 0x250454u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 24), GPR_U32(ctx, 18));
label_250458:
    // 0x250458: 0xae53006c  sw          $s3, 0x6C($s2)
    ctx->pc = 0x250458u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 108), GPR_U32(ctx, 19));
label_25045c:
    // 0x25045c: 0x8262001c  lb          $v0, 0x1C($s3)
    ctx->pc = 0x25045cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 19), 28)));
label_250460:
    // 0x250460: 0x1040002f  beqz        $v0, . + 4 + (0x2F << 2)
label_250464:
    if (ctx->pc == 0x250464u) {
        ctx->pc = 0x250464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x250460u;
        // 0x250464: 0x2670001c  addiu       $s0, $s3, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 28));
        ctx->in_delay_slot = false;
        ctx->pc = 0x250468u;
        goto label_250468;
    }
    ctx->pc = 0x250460u;
    {
        const bool branch_taken_0x250460 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x250464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x250460u;
        // 0x250464: 0x2670001c  addiu       $s0, $s3, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 28));
        ctx->in_delay_slot = false;
        if (branch_taken_0x250460) {
            ctx->pc = 0x250520u;
            goto label_250520;
        }
    }
    ctx->pc = 0x250468u;
label_250468:
    // 0x250468: 0x8ea30030  lw          $v1, 0x30($s5)
    ctx->pc = 0x250468u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 48)));
label_25046c:
    // 0x25046c: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x25046cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_250470:
    // 0x250470: 0x84440090  lh          $a0, 0x90($v0)
    ctx->pc = 0x250470u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 144)));
label_250474:
    // 0x250474: 0x8c420094  lw          $v0, 0x94($v0)
    ctx->pc = 0x250474u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 148)));
label_250478:
    // 0x250478: 0x40f809  jalr        $v0
label_25047c:
    if (ctx->pc == 0x25047Cu) {
        ctx->pc = 0x25047Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x250478u;
        // 0x25047c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x250480u;
        goto label_250480;
    }
    ctx->pc = 0x250478u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x250480u);
        ctx->pc = 0x25047Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x250478u;
        // 0x25047c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x250478u, 0x250480u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x250480u;
label_250480:
    // 0x250480: 0x50400028  beql        $v0, $zero, . + 4 + (0x28 << 2)
label_250484:
    if (ctx->pc == 0x250484u) {
        ctx->pc = 0x250484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x250480u;
        // 0x250484: 0x8e740004  lw          $s4, 0x4($s3) (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x250488u;
        goto label_250488;
    }
    ctx->pc = 0x250480u;
    {
        const bool branch_taken_0x250480 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x250480) {
            ctx->pc = 0x250484u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x250480u;
            // 0x250484: 0x8e740004  lw          $s4, 0x4($s3) (Delay Slot)
            SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x250524u;
            goto label_250524;
        }
    }
    ctx->pc = 0x250488u;
label_250488:
    // 0x250488: 0x8263001c  lb          $v1, 0x1C($s3)
    ctx->pc = 0x250488u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 19), 28)));
label_25048c:
    // 0x25048c: 0x2402002a  addiu       $v0, $zero, 0x2A
    ctx->pc = 0x25048cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
label_250490:
    // 0x250490: 0x14620011  bne         $v1, $v0, . + 4 + (0x11 << 2)
label_250494:
    if (ctx->pc == 0x250494u) {
        ctx->pc = 0x250494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x250490u;
        // 0x250494: 0x3c04002c  lui         $a0, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)44 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x250498u;
        goto label_250498;
    }
    ctx->pc = 0x250490u;
    {
        const bool branch_taken_0x250490 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x250494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x250490u;
        // 0x250494: 0x3c04002c  lui         $a0, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)44 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x250490) {
            ctx->pc = 0x2504D8u;
            goto label_2504d8;
        }
    }
    ctx->pc = 0x250498u;
label_250498:
    // 0x250498: 0x8ea20030  lw          $v0, 0x30($s5)
    ctx->pc = 0x250498u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 48)));
label_25049c:
    // 0x25049c: 0x24420048  addiu       $v0, $v0, 0x48
    ctx->pc = 0x25049cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 72));
label_2504a0:
    // 0x2504a0: 0x8c430080  lw          $v1, 0x80($v0)
    ctx->pc = 0x2504a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 128)));
label_2504a4:
    // 0x2504a4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2504a4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2504a8:
    // 0x2504a8: 0x8c847910  lw          $a0, 0x7910($a0)
    ctx->pc = 0x2504a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 30992)));
label_2504ac:
    // 0x2504ac: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2504acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2504b0:
    // 0x2504b0: 0xc04f684  jal         func_13DA10
label_2504b4:
    if (ctx->pc == 0x2504B4u) {
        ctx->pc = 0x2504B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2504B0u;
        // 0x2504b4: 0x8c500000  lw          $s0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2504B8u;
        goto label_2504b8;
    }
    ctx->pc = 0x2504B0u;
    SET_GPR_U32(ctx, 31, 0x2504B8u);
    ctx->pc = 0x2504B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2504B0u;
    // 0x2504b4: 0x8c500000  lw          $s0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DA10u, 0x2504B0u, 0x2504B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2504B8u;
label_2504b8:
    // 0x2504b8: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x2504b8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
label_2504bc:
    // 0x2504bc: 0x26040070  addiu       $a0, $s0, 0x70
    ctx->pc = 0x2504bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 112));
label_2504c0:
    // 0x2504c0: 0xac400004  sw          $zero, 0x4($v0)
    ctx->pc = 0x2504c0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
label_2504c4:
    // 0x2504c4: 0xac520008  sw          $s2, 0x8($v0)
    ctx->pc = 0x2504c4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 18));
label_2504c8:
    // 0x2504c8: 0x8e030070  lw          $v1, 0x70($s0)
    ctx->pc = 0x2504c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 112)));
label_2504cc:
    // 0x2504cc: 0xae020070  sw          $v0, 0x70($s0)
    ctx->pc = 0x2504ccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 112), GPR_U32(ctx, 2));
label_2504d0:
    // 0x2504d0: 0x10000011  b           . + 4 + (0x11 << 2)
label_2504d4:
    if (ctx->pc == 0x2504D4u) {
        ctx->pc = 0x2504D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2504D0u;
        // 0x2504d4: 0xac440004  sw          $a0, 0x4($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2504D8u;
        goto label_2504d8;
    }
    ctx->pc = 0x2504D0u;
    {
        const bool branch_taken_0x2504d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2504D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2504D0u;
        // 0x2504d4: 0xac440004  sw          $a0, 0x4($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2504d0) {
            ctx->pc = 0x250518u;
            goto label_250518;
        }
    }
    ctx->pc = 0x2504D8u;
label_2504d8:
    // 0x2504d8: 0xc05e996  jal         func_17A658
label_2504dc:
    if (ctx->pc == 0x2504DCu) {
        ctx->pc = 0x2504DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2504D8u;
        // 0x2504dc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2504E0u;
        goto label_2504e0;
    }
    ctx->pc = 0x2504D8u;
    SET_GPR_U32(ctx, 31, 0x2504E0u);
    ctx->pc = 0x2504DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2504D8u;
    // 0x2504dc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17A658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17A658u, 0x2504D8u, 0x2504E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2504E0u;
label_2504e0:
    // 0x2504e0: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
label_2504e4:
    if (ctx->pc == 0x2504E4u) {
        ctx->pc = 0x2504E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2504E0u;
        // 0x2504e4: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2504E8u;
        goto label_2504e8;
    }
    ctx->pc = 0x2504E0u;
    {
        const bool branch_taken_0x2504e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2504E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2504E0u;
        // 0x2504e4: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2504e0) {
            ctx->pc = 0x2504ECu;
            goto label_2504ec;
        }
    }
    ctx->pc = 0x2504E8u;
label_2504e8:
    // 0x2504e8: 0x8c510018  lw          $s1, 0x18($v0)
    ctx->pc = 0x2504e8u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_2504ec:
    // 0x2504ec: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x2504ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
label_2504f0:
    // 0x2504f0: 0x26300070  addiu       $s0, $s1, 0x70
    ctx->pc = 0x2504f0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 112));
label_2504f4:
    // 0x2504f4: 0xc04f684  jal         func_13DA10
label_2504f8:
    if (ctx->pc == 0x2504F8u) {
        ctx->pc = 0x2504F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2504F4u;
        // 0x2504f8: 0x8c447910  lw          $a0, 0x7910($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 30992)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2504FCu;
        goto label_2504fc;
    }
    ctx->pc = 0x2504F4u;
    SET_GPR_U32(ctx, 31, 0x2504FCu);
    ctx->pc = 0x2504F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2504F4u;
    // 0x2504f8: 0x8c447910  lw          $a0, 0x7910($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 30992)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DA10u, 0x2504F4u, 0x2504FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2504FCu;
label_2504fc:
    // 0x2504fc: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x2504fcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
label_250500:
    // 0x250500: 0xac400004  sw          $zero, 0x4($v0)
    ctx->pc = 0x250500u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
label_250504:
    // 0x250504: 0xac520008  sw          $s2, 0x8($v0)
    ctx->pc = 0x250504u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 18));
label_250508:
    // 0x250508: 0x8e230070  lw          $v1, 0x70($s1)
    ctx->pc = 0x250508u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 112)));
label_25050c:
    // 0x25050c: 0xae220070  sw          $v0, 0x70($s1)
    ctx->pc = 0x25050cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 112), GPR_U32(ctx, 2));
label_250510:
    // 0x250510: 0xac500004  sw          $s0, 0x4($v0)
    ctx->pc = 0x250510u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 16));
label_250514:
    // 0x250514: 0x0  nop
    ctx->pc = 0x250514u;
    // NOP
label_250518:
    // 0x250518: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x250518u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
label_25051c:
    // 0x25051c: 0xac620004  sw          $v0, 0x4($v1)
    ctx->pc = 0x25051cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
label_250520:
    // 0x250520: 0x8e740004  lw          $s4, 0x4($s3)
    ctx->pc = 0x250520u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_250524:
    // 0x250524: 0x12800049  beqz        $s4, . + 4 + (0x49 << 2)
label_250528:
    if (ctx->pc == 0x250528u) {
        ctx->pc = 0x250528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x250524u;
        // 0x250528: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25052Cu;
        goto label_25052c;
    }
    ctx->pc = 0x250524u;
    {
        const bool branch_taken_0x250524 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x250528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x250524u;
        // 0x250528: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x250524) {
            ctx->pc = 0x25064Cu;
            goto label_25064c;
        }
    }
    ctx->pc = 0x25052Cu;
label_25052c:
    // 0x25052c: 0x8ea30030  lw          $v1, 0x30($s5)
    ctx->pc = 0x25052cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 48)));
label_250530:
    // 0x250530: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x250530u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_250534:
    // 0x250534: 0x84440080  lh          $a0, 0x80($v0)
    ctx->pc = 0x250534u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 128)));
label_250538:
    // 0x250538: 0x8c420084  lw          $v0, 0x84($v0)
    ctx->pc = 0x250538u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 132)));
label_25053c:
    // 0x25053c: 0x40f809  jalr        $v0
label_250540:
    if (ctx->pc == 0x250540u) {
        ctx->pc = 0x250540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25053Cu;
        // 0x250540: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x250544u;
        goto label_250544;
    }
    ctx->pc = 0x25053Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x250544u);
        ctx->pc = 0x250540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25053Cu;
        // 0x250540: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25053Cu, 0x250544u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x250544u;
label_250544:
    // 0x250544: 0x8e930000  lw          $s3, 0x0($s4)
    ctx->pc = 0x250544u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_250548:
    // 0x250548: 0x5274003b  beql        $s3, $s4, . + 4 + (0x3B << 2)
label_25054c:
    if (ctx->pc == 0x25054Cu) {
        ctx->pc = 0x25054Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x250548u;
        // 0x25054c: 0x8ea30030  lw          $v1, 0x30($s5) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x250550u;
        goto label_250550;
    }
    ctx->pc = 0x250548u;
    {
        const bool branch_taken_0x250548 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 20));
        if (branch_taken_0x250548) {
            ctx->pc = 0x25054Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x250548u;
            // 0x25054c: 0x8ea30030  lw          $v1, 0x30($s5) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x250638u;
            goto label_250638;
        }
    }
    ctx->pc = 0x250550u;
label_250550:
    // 0x250550: 0x8e650008  lw          $a1, 0x8($s3)
    ctx->pc = 0x250550u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
label_250554:
    // 0x250554: 0x0  nop
    ctx->pc = 0x250554u;
    // NOP
label_250558:
    // 0x250558: 0x94a20000  lhu         $v0, 0x0($a1)
    ctx->pc = 0x250558u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
label_25055c:
    // 0x25055c: 0x3c030033  lui         $v1, 0x33
    ctx->pc = 0x25055cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)51 << 16));
label_250560:
    // 0x250560: 0x2476e848  addiu       $s6, $v1, -0x17B8
    ctx->pc = 0x250560u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 3), 4294961224));
label_250564:
    // 0x250564: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x250564u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_250568:
    // 0x250568: 0x561021  addu        $v0, $v0, $s6
    ctx->pc = 0x250568u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 22)));
label_25056c:
    // 0x25056c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x25056cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_250570:
    // 0x250570: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x250570u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_250574:
    // 0x250574: 0x84440028  lh          $a0, 0x28($v0)
    ctx->pc = 0x250574u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 40)));
label_250578:
    // 0x250578: 0x8c42002c  lw          $v0, 0x2C($v0)
    ctx->pc = 0x250578u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
label_25057c:
    // 0x25057c: 0x40f809  jalr        $v0
label_250580:
    if (ctx->pc == 0x250580u) {
        ctx->pc = 0x250580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25057Cu;
        // 0x250580: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x250584u;
        goto label_250584;
    }
    ctx->pc = 0x25057Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x250584u);
        ctx->pc = 0x250580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25057Cu;
        // 0x250580: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25057Cu, 0x250584u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x250584u;
label_250584:
    // 0x250584: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x250584u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_250588:
    // 0x250588: 0x8e620008  lw          $v0, 0x8($s3)
    ctx->pc = 0x250588u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
label_25058c:
    // 0x25058c: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x25058cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_250590:
    // 0x250590: 0x440000d  bltz        $v0, . + 4 + (0xD << 2)
label_250594:
    if (ctx->pc == 0x250594u) {
        ctx->pc = 0x250594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x250590u;
        // 0x250594: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x250598u;
        goto label_250598;
    }
    ctx->pc = 0x250590u;
    {
        const bool branch_taken_0x250590 = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x250594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x250590u;
        // 0x250594: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x250590) {
            ctx->pc = 0x2505C8u;
            goto label_2505c8;
        }
    }
    ctx->pc = 0x250598u;
label_250598:
    // 0x250598: 0x96220000  lhu         $v0, 0x0($s1)
    ctx->pc = 0x250598u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
label_25059c:
    // 0x25059c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x25059cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2505a0:
    // 0x2505a0: 0x561021  addu        $v0, $v0, $s6
    ctx->pc = 0x2505a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 22)));
label_2505a4:
    // 0x2505a4: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x2505a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2505a8:
    // 0x2505a8: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x2505a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_2505ac:
    // 0x2505ac: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x2505acu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_2505b0:
    // 0x2505b0: 0x8c420034  lw          $v0, 0x34($v0)
    ctx->pc = 0x2505b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_2505b4:
    // 0x2505b4: 0x40f809  jalr        $v0
label_2505b8:
    if (ctx->pc == 0x2505B8u) {
        ctx->pc = 0x2505B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2505B4u;
        // 0x2505b8: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2505BCu;
        goto label_2505bc;
    }
    ctx->pc = 0x2505B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2505BCu);
        ctx->pc = 0x2505B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2505B4u;
        // 0x2505b8: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2505B4u, 0x2505BCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2505BCu;
label_2505bc:
    // 0x2505bc: 0x1000001b  b           . + 4 + (0x1B << 2)
label_2505c0:
    if (ctx->pc == 0x2505C0u) {
        ctx->pc = 0x2505C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2505BCu;
        // 0x2505c0: 0x8e730000  lw          $s3, 0x0($s3) (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2505C4u;
        goto label_2505c4;
    }
    ctx->pc = 0x2505BCu;
    {
        const bool branch_taken_0x2505bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2505C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2505BCu;
        // 0x2505c0: 0x8e730000  lw          $s3, 0x0($s3) (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2505bc) {
            ctx->pc = 0x25062Cu;
            goto label_25062c;
        }
    }
    ctx->pc = 0x2505C4u;
label_2505c4:
    // 0x2505c4: 0x0  nop
    ctx->pc = 0x2505c4u;
    // NOP
label_2505c8:
    // 0x2505c8: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x2505c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
label_2505cc:
    // 0x2505cc: 0x26500070  addiu       $s0, $s2, 0x70
    ctx->pc = 0x2505ccu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 112));
label_2505d0:
    // 0x2505d0: 0xc04f684  jal         func_13DA10
label_2505d4:
    if (ctx->pc == 0x2505D4u) {
        ctx->pc = 0x2505D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2505D0u;
        // 0x2505d4: 0x8c447910  lw          $a0, 0x7910($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 30992)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2505D8u;
        goto label_2505d8;
    }
    ctx->pc = 0x2505D0u;
    SET_GPR_U32(ctx, 31, 0x2505D8u);
    ctx->pc = 0x2505D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2505D0u;
    // 0x2505d4: 0x8c447910  lw          $a0, 0x7910($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 30992)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DA10u, 0x2505D0u, 0x2505D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2505D8u;
label_2505d8:
    // 0x2505d8: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x2505d8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
label_2505dc:
    // 0x2505dc: 0xac400004  sw          $zero, 0x4($v0)
    ctx->pc = 0x2505dcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
label_2505e0:
    // 0x2505e0: 0xac510008  sw          $s1, 0x8($v0)
    ctx->pc = 0x2505e0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 17));
label_2505e4:
    // 0x2505e4: 0x8e430070  lw          $v1, 0x70($s2)
    ctx->pc = 0x2505e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 112)));
label_2505e8:
    // 0x2505e8: 0xae420070  sw          $v0, 0x70($s2)
    ctx->pc = 0x2505e8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 112), GPR_U32(ctx, 2));
label_2505ec:
    // 0x2505ec: 0xac500004  sw          $s0, 0x4($v0)
    ctx->pc = 0x2505ecu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 16));
label_2505f0:
    // 0x2505f0: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x2505f0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
label_2505f4:
    // 0x2505f4: 0xac620004  sw          $v0, 0x4($v1)
    ctx->pc = 0x2505f4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
label_2505f8:
    // 0x2505f8: 0x96230000  lhu         $v1, 0x0($s1)
    ctx->pc = 0x2505f8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
label_2505fc:
    // 0x2505fc: 0x96a20002  lhu         $v0, 0x2($s5)
    ctx->pc = 0x2505fcu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 2)));
label_250600:
    // 0x250600: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
label_250604:
    if (ctx->pc == 0x250604u) {
        ctx->pc = 0x250604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x250600u;
        // 0x250604: 0x31080  sll         $v0, $v1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x250608u;
        goto label_250608;
    }
    ctx->pc = 0x250600u;
    {
        const bool branch_taken_0x250600 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x250604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x250600u;
        // 0x250604: 0x31080  sll         $v0, $v1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x250600) {
            ctx->pc = 0x250628u;
            goto label_250628;
        }
    }
    ctx->pc = 0x250608u;
label_250608:
    // 0x250608: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x250608u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_25060c:
    // 0x25060c: 0x561021  addu        $v0, $v0, $s6
    ctx->pc = 0x25060cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 22)));
label_250610:
    // 0x250610: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x250610u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_250614:
    // 0x250614: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x250614u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_250618:
    // 0x250618: 0x84440080  lh          $a0, 0x80($v0)
    ctx->pc = 0x250618u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 128)));
label_25061c:
    // 0x25061c: 0x8c420084  lw          $v0, 0x84($v0)
    ctx->pc = 0x25061cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 132)));
label_250620:
    // 0x250620: 0x40f809  jalr        $v0
label_250624:
    if (ctx->pc == 0x250624u) {
        ctx->pc = 0x250624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x250620u;
        // 0x250624: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x250628u;
        goto label_250628;
    }
    ctx->pc = 0x250620u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x250628u);
        ctx->pc = 0x250624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x250620u;
        // 0x250624: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x250620u, 0x250628u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x250628u;
label_250628:
    // 0x250628: 0x8e730000  lw          $s3, 0x0($s3)
    ctx->pc = 0x250628u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_25062c:
    // 0x25062c: 0x5674ffca  bnel        $s3, $s4, . + 4 + (-0x36 << 2)
label_250630:
    if (ctx->pc == 0x250630u) {
        ctx->pc = 0x250630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25062Cu;
        // 0x250630: 0x8e650008  lw          $a1, 0x8($s3) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x250634u;
        goto label_250634;
    }
    ctx->pc = 0x25062Cu;
    {
        const bool branch_taken_0x25062c = (GPR_U64(ctx, 19) != GPR_U64(ctx, 20));
        if (branch_taken_0x25062c) {
            ctx->pc = 0x250630u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25062Cu;
            // 0x250630: 0x8e650008  lw          $a1, 0x8($s3) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x250558u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_250558;
        }
    }
    ctx->pc = 0x250634u;
label_250634:
    // 0x250634: 0x8ea30030  lw          $v1, 0x30($s5)
    ctx->pc = 0x250634u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 48)));
label_250638:
    // 0x250638: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x250638u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_25063c:
    // 0x25063c: 0x84440088  lh          $a0, 0x88($v0)
    ctx->pc = 0x25063cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 136)));
label_250640:
    // 0x250640: 0x8c42008c  lw          $v0, 0x8C($v0)
    ctx->pc = 0x250640u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 140)));
label_250644:
    // 0x250644: 0x40f809  jalr        $v0
label_250648:
    if (ctx->pc == 0x250648u) {
        ctx->pc = 0x250648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x250644u;
        // 0x250648: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25064Cu;
        goto label_25064c;
    }
    ctx->pc = 0x250644u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x25064Cu);
        ctx->pc = 0x250648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x250644u;
        // 0x250648: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x250644u, 0x25064Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x25064Cu;
label_25064c:
    // 0x25064c: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x25064cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_250650:
    // 0x250650: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x250650u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_250654:
    // 0x250654: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x250654u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_250658:
    // 0x250658: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x250658u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_25065c:
    // 0x25065c: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x25065cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_250660:
    // 0x250660: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x250660u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_250664:
    // 0x250664: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x250664u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_250668:
    // 0x250668: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x250668u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_25066c:
    // 0x25066c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x25066cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_250670:
    // 0x250670: 0x3e00008  jr          $ra
label_250674:
    if (ctx->pc == 0x250674u) {
        ctx->pc = 0x250674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x250670u;
        // 0x250674: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x250678u;
        goto label_fallthrough_0x250670;
    }
    ctx->pc = 0x250670u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x250674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x250670u;
        // 0x250674: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x250670u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x250670:
    ctx->pc = 0x250678u;
}
