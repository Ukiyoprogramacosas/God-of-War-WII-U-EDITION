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

// Function: func_00171370
// Address: 0x171370 - 0x171558
void func_00171370_0x171370(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00171370_0x171370");
#endif

    switch (ctx->pc) {
        case 0x171370u: goto label_171370;
        case 0x171374u: goto label_171374;
        case 0x171378u: goto label_171378;
        case 0x17137cu: goto label_17137c;
        case 0x171380u: goto label_171380;
        case 0x171384u: goto label_171384;
        case 0x171388u: goto label_171388;
        case 0x17138cu: goto label_17138c;
        case 0x171390u: goto label_171390;
        case 0x171394u: goto label_171394;
        case 0x171398u: goto label_171398;
        case 0x17139cu: goto label_17139c;
        case 0x1713a0u: goto label_1713a0;
        case 0x1713a4u: goto label_1713a4;
        case 0x1713a8u: goto label_1713a8;
        case 0x1713acu: goto label_1713ac;
        case 0x1713b0u: goto label_1713b0;
        case 0x1713b4u: goto label_1713b4;
        case 0x1713b8u: goto label_1713b8;
        case 0x1713bcu: goto label_1713bc;
        case 0x1713c0u: goto label_1713c0;
        case 0x1713c4u: goto label_1713c4;
        case 0x1713c8u: goto label_1713c8;
        case 0x1713ccu: goto label_1713cc;
        case 0x1713d0u: goto label_1713d0;
        case 0x1713d4u: goto label_1713d4;
        case 0x1713d8u: goto label_1713d8;
        case 0x1713dcu: goto label_1713dc;
        case 0x1713e0u: goto label_1713e0;
        case 0x1713e4u: goto label_1713e4;
        case 0x1713e8u: goto label_1713e8;
        case 0x1713ecu: goto label_1713ec;
        case 0x1713f0u: goto label_1713f0;
        case 0x1713f4u: goto label_1713f4;
        case 0x1713f8u: goto label_1713f8;
        case 0x1713fcu: goto label_1713fc;
        case 0x171400u: goto label_171400;
        case 0x171404u: goto label_171404;
        case 0x171408u: goto label_171408;
        case 0x17140cu: goto label_17140c;
        case 0x171410u: goto label_171410;
        case 0x171414u: goto label_171414;
        case 0x171418u: goto label_171418;
        case 0x17141cu: goto label_17141c;
        case 0x171420u: goto label_171420;
        case 0x171424u: goto label_171424;
        case 0x171428u: goto label_171428;
        case 0x17142cu: goto label_17142c;
        case 0x171430u: goto label_171430;
        case 0x171434u: goto label_171434;
        case 0x171438u: goto label_171438;
        case 0x17143cu: goto label_17143c;
        case 0x171440u: goto label_171440;
        case 0x171444u: goto label_171444;
        case 0x171448u: goto label_171448;
        case 0x17144cu: goto label_17144c;
        case 0x171450u: goto label_171450;
        case 0x171454u: goto label_171454;
        case 0x171458u: goto label_171458;
        case 0x17145cu: goto label_17145c;
        case 0x171460u: goto label_171460;
        case 0x171464u: goto label_171464;
        case 0x171468u: goto label_171468;
        case 0x17146cu: goto label_17146c;
        case 0x171470u: goto label_171470;
        case 0x171474u: goto label_171474;
        case 0x171478u: goto label_171478;
        case 0x17147cu: goto label_17147c;
        case 0x171480u: goto label_171480;
        case 0x171484u: goto label_171484;
        case 0x171488u: goto label_171488;
        case 0x17148cu: goto label_17148c;
        case 0x171490u: goto label_171490;
        case 0x171494u: goto label_171494;
        case 0x171498u: goto label_171498;
        case 0x17149cu: goto label_17149c;
        case 0x1714a0u: goto label_1714a0;
        case 0x1714a4u: goto label_1714a4;
        case 0x1714a8u: goto label_1714a8;
        case 0x1714acu: goto label_1714ac;
        case 0x1714b0u: goto label_1714b0;
        case 0x1714b4u: goto label_1714b4;
        case 0x1714b8u: goto label_1714b8;
        case 0x1714bcu: goto label_1714bc;
        case 0x1714c0u: goto label_1714c0;
        case 0x1714c4u: goto label_1714c4;
        case 0x1714c8u: goto label_1714c8;
        case 0x1714ccu: goto label_1714cc;
        case 0x1714d0u: goto label_1714d0;
        case 0x1714d4u: goto label_1714d4;
        case 0x1714d8u: goto label_1714d8;
        case 0x1714dcu: goto label_1714dc;
        case 0x1714e0u: goto label_1714e0;
        case 0x1714e4u: goto label_1714e4;
        case 0x1714e8u: goto label_1714e8;
        case 0x1714ecu: goto label_1714ec;
        case 0x1714f0u: goto label_1714f0;
        case 0x1714f4u: goto label_1714f4;
        case 0x1714f8u: goto label_1714f8;
        case 0x1714fcu: goto label_1714fc;
        case 0x171500u: goto label_171500;
        case 0x171504u: goto label_171504;
        case 0x171508u: goto label_171508;
        case 0x17150cu: goto label_17150c;
        case 0x171510u: goto label_171510;
        case 0x171514u: goto label_171514;
        case 0x171518u: goto label_171518;
        case 0x17151cu: goto label_17151c;
        case 0x171520u: goto label_171520;
        case 0x171524u: goto label_171524;
        case 0x171528u: goto label_171528;
        case 0x17152cu: goto label_17152c;
        case 0x171530u: goto label_171530;
        case 0x171534u: goto label_171534;
        case 0x171538u: goto label_171538;
        case 0x17153cu: goto label_17153c;
        case 0x171540u: goto label_171540;
        case 0x171544u: goto label_171544;
        case 0x171548u: goto label_171548;
        case 0x17154cu: goto label_17154c;
        case 0x171550u: goto label_171550;
        case 0x171554u: goto label_171554;
        default: break;
    }

    ctx->pc = 0x171370u;

label_171370:
    // 0x171370: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x171370u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_171374:
    // 0x171374: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x171374u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
label_171378:
    // 0x171378: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x171378u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
label_17137c:
    // 0x17137c: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x17137cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_171380:
    // 0x171380: 0x24557790  addiu       $s5, $v0, 0x7790
    ctx->pc = 0x171380u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 2), 30608));
label_171384:
    // 0x171384: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x171384u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_171388:
    // 0x171388: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x171388u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_17138c:
    // 0x17138c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x17138cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_171390:
    // 0x171390: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x171390u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
label_171394:
    // 0x171394: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x171394u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_171398:
    // 0x171398: 0xe7b40070  swc1        $f20, 0x70($sp)
    ctx->pc = 0x171398u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
label_17139c:
    // 0x17139c: 0x8ea50028  lw          $a1, 0x28($s5)
    ctx->pc = 0x17139cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 40)));
label_1713a0:
    // 0x1713a0: 0x10a00063  beqz        $a1, . + 4 + (0x63 << 2)
label_1713a4:
    if (ctx->pc == 0x1713A4u) {
        ctx->pc = 0x1713A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1713A0u;
        // 0x1713a4: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1713A8u;
        goto label_1713a8;
    }
    ctx->pc = 0x1713A0u;
    {
        const bool branch_taken_0x1713a0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x1713A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1713A0u;
        // 0x1713a4: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1713a0) {
            ctx->pc = 0x171530u;
            goto label_171530;
        }
    }
    ctx->pc = 0x1713A8u;
label_1713a8:
    // 0x1713a8: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x1713a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_1713ac:
    // 0x1713ac: 0x8eb1002c  lw          $s1, 0x2C($s5)
    ctx->pc = 0x1713acu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 44)));
label_1713b0:
    // 0x1713b0: 0x8c54f190  lw          $s4, -0xE70($v0)
    ctx->pc = 0x1713b0u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294963600)));
label_1713b4:
    // 0x1713b4: 0x82220020  lb          $v0, 0x20($s1)
    ctx->pc = 0x1713b4u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 32)));
label_1713b8:
    // 0x1713b8: 0x10400031  beqz        $v0, . + 4 + (0x31 << 2)
label_1713bc:
    if (ctx->pc == 0x1713BCu) {
        ctx->pc = 0x1713BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1713B8u;
        // 0x1713bc: 0x3c100033  lui         $s0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1713C0u;
        goto label_1713c0;
    }
    ctx->pc = 0x1713B8u;
    {
        const bool branch_taken_0x1713b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1713BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1713B8u;
        // 0x1713bc: 0x3c100033  lui         $s0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1713b8) {
            ctx->pc = 0x171480u;
            goto label_171480;
        }
    }
    ctx->pc = 0x1713C0u;
label_1713c0:
    // 0x1713c0: 0x94a20000  lhu         $v0, 0x0($a1)
    ctx->pc = 0x1713c0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
label_1713c4:
    // 0x1713c4: 0x2610e848  addiu       $s0, $s0, -0x17B8
    ctx->pc = 0x1713c4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294961224));
label_1713c8:
    // 0x1713c8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1713c8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_1713cc:
    // 0x1713cc: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x1713ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_1713d0:
    // 0x1713d0: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x1713d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1713d4:
    // 0x1713d4: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x1713d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_1713d8:
    // 0x1713d8: 0x84440080  lh          $a0, 0x80($v0)
    ctx->pc = 0x1713d8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 128)));
label_1713dc:
    // 0x1713dc: 0x8c420084  lw          $v0, 0x84($v0)
    ctx->pc = 0x1713dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 132)));
label_1713e0:
    // 0x1713e0: 0x40f809  jalr        $v0
label_1713e4:
    if (ctx->pc == 0x1713E4u) {
        ctx->pc = 0x1713E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1713E0u;
        // 0x1713e4: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1713E8u;
        goto label_1713e8;
    }
    ctx->pc = 0x1713E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1713E8u);
        ctx->pc = 0x1713E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1713E0u;
        // 0x1713e4: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1713E0u, 0x1713E8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1713E8u;
label_1713e8:
    // 0x1713e8: 0xc05e996  jal         func_17A658
label_1713ec:
    if (ctx->pc == 0x1713ECu) {
        ctx->pc = 0x1713ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1713E8u;
        // 0x1713ec: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1713F0u;
        goto label_1713f0;
    }
    ctx->pc = 0x1713E8u;
    SET_GPR_U32(ctx, 31, 0x1713F0u);
    ctx->pc = 0x1713ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1713E8u;
    // 0x1713ec: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17A658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17A658u, 0x1713E8u, 0x1713F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1713F0u;
label_1713f0:
    // 0x1713f0: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1713f0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1713f4:
    // 0x1713f4: 0xc05e996  jal         func_17A658
label_1713f8:
    if (ctx->pc == 0x1713F8u) {
        ctx->pc = 0x1713F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1713F4u;
        // 0x1713f8: 0x26240024  addiu       $a0, $s1, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 36));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1713FCu;
        goto label_1713fc;
    }
    ctx->pc = 0x1713F4u;
    SET_GPR_U32(ctx, 31, 0x1713FCu);
    ctx->pc = 0x1713F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1713F4u;
    // 0x1713f8: 0x26240024  addiu       $a0, $s1, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17A658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17A658u, 0x1713F4u, 0x1713FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1713FCu;
label_1713fc:
    // 0x1713fc: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x1713fcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_171400:
    // 0x171400: 0x8e03006c  lw          $v1, 0x6C($s0)
    ctx->pc = 0x171400u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 108)));
label_171404:
    // 0x171404: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x171404u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_171408:
    // 0x171408: 0x84440088  lh          $a0, 0x88($v0)
    ctx->pc = 0x171408u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 136)));
label_17140c:
    // 0x17140c: 0x8c42008c  lw          $v0, 0x8C($v0)
    ctx->pc = 0x17140cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 140)));
label_171410:
    // 0x171410: 0x40f809  jalr        $v0
label_171414:
    if (ctx->pc == 0x171414u) {
        ctx->pc = 0x171414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171410u;
        // 0x171414: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x171418u;
        goto label_171418;
    }
    ctx->pc = 0x171410u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x171418u);
        ctx->pc = 0x171414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171410u;
        // 0x171414: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x171410u, 0x171418u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x171418u;
label_171418:
    // 0x171418: 0x1240000b  beqz        $s2, . + 4 + (0xB << 2)
label_17141c:
    if (ctx->pc == 0x17141Cu) {
        ctx->pc = 0x17141Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171418u;
        // 0x17141c: 0xc6b40020  lwc1        $f20, 0x20($s5) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x171420u;
        goto label_171420;
    }
    ctx->pc = 0x171418u;
    {
        const bool branch_taken_0x171418 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x17141Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171418u;
        // 0x17141c: 0xc6b40020  lwc1        $f20, 0x20($s5) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x171418) {
            ctx->pc = 0x171448u;
            goto label_171448;
        }
    }
    ctx->pc = 0x171420u;
label_171420:
    // 0x171420: 0x9224003c  lbu         $a0, 0x3C($s1)
    ctx->pc = 0x171420u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 60)));
label_171424:
    // 0x171424: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x171424u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
label_171428:
    // 0x171428: 0xc05c4c6  jal         func_171318
label_17142c:
    if (ctx->pc == 0x17142Cu) {
        ctx->pc = 0x17142Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171428u;
        // 0x17142c: 0x9225003e  lbu         $a1, 0x3E($s1) (Delay Slot)
        SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 62)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x171430u;
        goto label_171430;
    }
    ctx->pc = 0x171428u;
    SET_GPR_U32(ctx, 31, 0x171430u);
    ctx->pc = 0x17142Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x171428u;
    // 0x17142c: 0x9225003e  lbu         $a1, 0x3E($s1) (Delay Slot)
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 62)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x171318u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x171318u, 0x171428u, 0x171430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x171430u;
label_171430:
    // 0x171430: 0x82270020  lb          $a3, 0x20($s1)
    ctx->pc = 0x171430u;
    SET_GPR_S32(ctx, 7, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 32)));
label_171434:
    // 0x171434: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x171434u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_171438:
    // 0x171438: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x171438u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_17143c:
    // 0x17143c: 0xc05c424  jal         func_171090
label_171440:
    if (ctx->pc == 0x171440u) {
        ctx->pc = 0x171440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17143Cu;
        // 0x171440: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x171444u;
        goto label_171444;
    }
    ctx->pc = 0x17143Cu;
    SET_GPR_U32(ctx, 31, 0x171444u);
    ctx->pc = 0x171440u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17143Cu;
    // 0x171440: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x171090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x171090u, 0x17143Cu, 0x171444u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x171444u;
label_171444:
    // 0x171444: 0x0  nop
    ctx->pc = 0x171444u;
    // NOP
label_171448:
    // 0x171448: 0x12600039  beqz        $s3, . + 4 + (0x39 << 2)
label_17144c:
    if (ctx->pc == 0x17144Cu) {
        ctx->pc = 0x17144Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171448u;
        // 0x17144c: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x171450u;
        goto label_171450;
    }
    ctx->pc = 0x171448u;
    {
        const bool branch_taken_0x171448 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x17144Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171448u;
        // 0x17144c: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x171448) {
            ctx->pc = 0x171530u;
            goto label_171530;
        }
    }
    ctx->pc = 0x171450u;
label_171450:
    // 0x171450: 0x9224003d  lbu         $a0, 0x3D($s1)
    ctx->pc = 0x171450u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 61)));
label_171454:
    // 0x171454: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x171454u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
label_171458:
    // 0x171458: 0xc05c4c6  jal         func_171318
label_17145c:
    if (ctx->pc == 0x17145Cu) {
        ctx->pc = 0x17145Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171458u;
        // 0x17145c: 0x9225003f  lbu         $a1, 0x3F($s1) (Delay Slot)
        SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 63)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x171460u;
        goto label_171460;
    }
    ctx->pc = 0x171458u;
    SET_GPR_U32(ctx, 31, 0x171460u);
    ctx->pc = 0x17145Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x171458u;
    // 0x17145c: 0x9225003f  lbu         $a1, 0x3F($s1) (Delay Slot)
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 63)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x171318u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x171318u, 0x171458u, 0x171460u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x171460u;
label_171460:
    // 0x171460: 0x82270020  lb          $a3, 0x20($s1)
    ctx->pc = 0x171460u;
    SET_GPR_S32(ctx, 7, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 32)));
label_171464:
    // 0x171464: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x171464u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_171468:
    // 0x171468: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x171468u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_17146c:
    // 0x17146c: 0xc05c424  jal         func_171090
label_171470:
    if (ctx->pc == 0x171470u) {
        ctx->pc = 0x171470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17146Cu;
        // 0x171470: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x171474u;
        goto label_171474;
    }
    ctx->pc = 0x17146Cu;
    SET_GPR_U32(ctx, 31, 0x171474u);
    ctx->pc = 0x171470u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17146Cu;
    // 0x171470: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x171090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x171090u, 0x17146Cu, 0x171474u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x171474u;
label_171474:
    // 0x171474: 0x1000002e  b           . + 4 + (0x2E << 2)
label_171478:
    if (ctx->pc == 0x171478u) {
        ctx->pc = 0x171478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171474u;
        // 0x171478: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x17147Cu;
        goto label_17147c;
    }
    ctx->pc = 0x171474u;
    {
        const bool branch_taken_0x171474 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x171478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171474u;
        // 0x171478: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x171474) {
            ctx->pc = 0x171530u;
            goto label_171530;
        }
    }
    ctx->pc = 0x17147Cu;
label_17147c:
    // 0x17147c: 0x0  nop
    ctx->pc = 0x17147cu;
    // NOP
label_171480:
    // 0x171480: 0x94a20000  lhu         $v0, 0x0($a1)
    ctx->pc = 0x171480u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
label_171484:
    // 0x171484: 0x2610e848  addiu       $s0, $s0, -0x17B8
    ctx->pc = 0x171484u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294961224));
label_171488:
    // 0x171488: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x171488u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_17148c:
    // 0x17148c: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x17148cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_171490:
    // 0x171490: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x171490u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_171494:
    // 0x171494: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x171494u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_171498:
    // 0x171498: 0x84440080  lh          $a0, 0x80($v0)
    ctx->pc = 0x171498u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 128)));
label_17149c:
    // 0x17149c: 0x8c420084  lw          $v0, 0x84($v0)
    ctx->pc = 0x17149cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 132)));
label_1714a0:
    // 0x1714a0: 0x40f809  jalr        $v0
label_1714a4:
    if (ctx->pc == 0x1714A4u) {
        ctx->pc = 0x1714A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1714A0u;
        // 0x1714a4: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1714A8u;
        goto label_1714a8;
    }
    ctx->pc = 0x1714A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1714A8u);
        ctx->pc = 0x1714A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1714A0u;
        // 0x1714a4: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1714A0u, 0x1714A8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1714A8u;
label_1714a8:
    // 0x1714a8: 0xc05e996  jal         func_17A658
label_1714ac:
    if (ctx->pc == 0x1714ACu) {
        ctx->pc = 0x1714ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1714A8u;
        // 0x1714ac: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1714B0u;
        goto label_1714b0;
    }
    ctx->pc = 0x1714A8u;
    SET_GPR_U32(ctx, 31, 0x1714B0u);
    ctx->pc = 0x1714ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1714A8u;
    // 0x1714ac: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17A658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17A658u, 0x1714A8u, 0x1714B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1714B0u;
label_1714b0:
    // 0x1714b0: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1714b0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1714b4:
    // 0x1714b4: 0x8e03006c  lw          $v1, 0x6C($s0)
    ctx->pc = 0x1714b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 108)));
label_1714b8:
    // 0x1714b8: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x1714b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_1714bc:
    // 0x1714bc: 0x84440088  lh          $a0, 0x88($v0)
    ctx->pc = 0x1714bcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 136)));
label_1714c0:
    // 0x1714c0: 0x8c42008c  lw          $v0, 0x8C($v0)
    ctx->pc = 0x1714c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 140)));
label_1714c4:
    // 0x1714c4: 0x40f809  jalr        $v0
label_1714c8:
    if (ctx->pc == 0x1714C8u) {
        ctx->pc = 0x1714C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1714C4u;
        // 0x1714c8: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1714CCu;
        goto label_1714cc;
    }
    ctx->pc = 0x1714C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1714CCu);
        ctx->pc = 0x1714C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1714C4u;
        // 0x1714c8: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1714C4u, 0x1714CCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1714CCu;
label_1714cc:
    // 0x1714cc: 0x12400018  beqz        $s2, . + 4 + (0x18 << 2)
label_1714d0:
    if (ctx->pc == 0x1714D0u) {
        ctx->pc = 0x1714D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1714CCu;
        // 0x1714d0: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1714D4u;
        goto label_1714d4;
    }
    ctx->pc = 0x1714CCu;
    {
        const bool branch_taken_0x1714cc = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x1714D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1714CCu;
        // 0x1714d0: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1714cc) {
            ctx->pc = 0x171530u;
            goto label_171530;
        }
    }
    ctx->pc = 0x1714D4u;
label_1714d4:
    // 0x1714d4: 0xc6210018  lwc1        $f1, 0x18($s1)
    ctx->pc = 0x1714d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_1714d8:
    // 0x1714d8: 0x3c014180  lui         $at, 0x4180
    ctx->pc = 0x1714d8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16768 << 16));
label_1714dc:
    // 0x1714dc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x1714dcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1714e0:
    // 0x1714e0: 0xc6ac0020  lwc1        $f12, 0x20($s5)
    ctx->pc = 0x1714e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_1714e4:
    // 0x1714e4: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x1714e4u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
label_1714e8:
    // 0x1714e8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x1714e8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
label_1714ec:
    // 0x1714ec: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x1714ecu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_1714f0:
    // 0x1714f0: 0x460c0836  c.le.s      $f1, $f12
    ctx->pc = 0x1714f0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_1714f4:
    // 0x1714f4: 0x0  nop
    ctx->pc = 0x1714f4u;
    // NOP
label_1714f8:
    // 0x1714f8: 0x45010003  bc1t        . + 4 + (0x3 << 2)
label_1714fc:
    if (ctx->pc == 0x1714FCu) {
        ctx->pc = 0x1714FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1714F8u;
        // 0x1714fc: 0x8e24001c  lw          $a0, 0x1C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x171500u;
        goto label_171500;
    }
    ctx->pc = 0x1714F8u;
    {
        const bool branch_taken_0x1714f8 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x1714FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1714F8u;
        // 0x1714fc: 0x8e24001c  lw          $a0, 0x1C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1714f8) {
            ctx->pc = 0x171508u;
            goto label_171508;
        }
    }
    ctx->pc = 0x171500u;
label_171500:
    // 0x171500: 0x46016083  div.s       $f2, $f12, $f1
    ctx->pc = 0x171500u;
    ctx->f[2] = ps2FpuDivide(ctx->fcr31, ctx->f[12], ctx->f[1]);
label_171504:
    // 0x171504: 0x0  nop
    ctx->pc = 0x171504u;
    // NOP
label_171508:
    // 0x171508: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x171508u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_17150c:
    // 0x17150c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x17150cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_171510:
    // 0x171510: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x171510u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_171514:
    // 0x171514: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x171514u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_171518:
    // 0x171518: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x171518u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
label_17151c:
    // 0x17151c: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x17151cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
label_171520:
    // 0x171520: 0x44060800  mfc1        $a2, $f1
    ctx->pc = 0x171520u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
label_171524:
    // 0x171524: 0xc05c418  jal         func_171060
label_171528:
    if (ctx->pc == 0x171528u) {
        ctx->pc = 0x171528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171524u;
        // 0x171528: 0x46001306  mov.s       $f12, $f2 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[2]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x17152Cu;
        goto label_17152c;
    }
    ctx->pc = 0x171524u;
    SET_GPR_U32(ctx, 31, 0x17152Cu);
    ctx->pc = 0x171528u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x171524u;
    // 0x171528: 0x46001306  mov.s       $f12, $f2 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[2]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x171060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x171060u, 0x171524u, 0x17152Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17152Cu;
label_17152c:
    // 0x17152c: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x17152cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_171530:
    // 0x171530: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x171530u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
label_171534:
    // 0x171534: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x171534u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_171538:
    // 0x171538: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x171538u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_17153c:
    // 0x17153c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x17153cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_171540:
    // 0x171540: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x171540u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_171544:
    // 0x171544: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x171544u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_171548:
    // 0x171548: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x171548u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_17154c:
    // 0x17154c: 0xc7b40070  lwc1        $f20, 0x70($sp)
    ctx->pc = 0x17154cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_171550:
    // 0x171550: 0x3e00008  jr          $ra
label_171554:
    if (ctx->pc == 0x171554u) {
        ctx->pc = 0x171554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171550u;
        // 0x171554: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x171558u;
        goto label_fallthrough_0x171550;
    }
    ctx->pc = 0x171550u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x171554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171550u;
        // 0x171554: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x171550u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x171550:
    ctx->pc = 0x171558u;
}
