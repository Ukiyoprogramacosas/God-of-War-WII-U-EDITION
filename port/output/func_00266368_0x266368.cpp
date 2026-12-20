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

// Function: func_00266368
// Address: 0x266368 - 0x266440
void func_00266368_0x266368(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00266368_0x266368");
#endif

    switch (ctx->pc) {
        case 0x266368u: goto label_266368;
        case 0x26636cu: goto label_26636c;
        case 0x266370u: goto label_266370;
        case 0x266374u: goto label_266374;
        case 0x266378u: goto label_266378;
        case 0x26637cu: goto label_26637c;
        case 0x266380u: goto label_266380;
        case 0x266384u: goto label_266384;
        case 0x266388u: goto label_266388;
        case 0x26638cu: goto label_26638c;
        case 0x266390u: goto label_266390;
        case 0x266394u: goto label_266394;
        case 0x266398u: goto label_266398;
        case 0x26639cu: goto label_26639c;
        case 0x2663a0u: goto label_2663a0;
        case 0x2663a4u: goto label_2663a4;
        case 0x2663a8u: goto label_2663a8;
        case 0x2663acu: goto label_2663ac;
        case 0x2663b0u: goto label_2663b0;
        case 0x2663b4u: goto label_2663b4;
        case 0x2663b8u: goto label_2663b8;
        case 0x2663bcu: goto label_2663bc;
        case 0x2663c0u: goto label_2663c0;
        case 0x2663c4u: goto label_2663c4;
        case 0x2663c8u: goto label_2663c8;
        case 0x2663ccu: goto label_2663cc;
        case 0x2663d0u: goto label_2663d0;
        case 0x2663d4u: goto label_2663d4;
        case 0x2663d8u: goto label_2663d8;
        case 0x2663dcu: goto label_2663dc;
        case 0x2663e0u: goto label_2663e0;
        case 0x2663e4u: goto label_2663e4;
        case 0x2663e8u: goto label_2663e8;
        case 0x2663ecu: goto label_2663ec;
        case 0x2663f0u: goto label_2663f0;
        case 0x2663f4u: goto label_2663f4;
        case 0x2663f8u: goto label_2663f8;
        case 0x2663fcu: goto label_2663fc;
        case 0x266400u: goto label_266400;
        case 0x266404u: goto label_266404;
        case 0x266408u: goto label_266408;
        case 0x26640cu: goto label_26640c;
        case 0x266410u: goto label_266410;
        case 0x266414u: goto label_266414;
        case 0x266418u: goto label_266418;
        case 0x26641cu: goto label_26641c;
        case 0x266420u: goto label_266420;
        case 0x266424u: goto label_266424;
        case 0x266428u: goto label_266428;
        case 0x26642cu: goto label_26642c;
        case 0x266430u: goto label_266430;
        case 0x266434u: goto label_266434;
        case 0x266438u: goto label_266438;
        case 0x26643cu: goto label_26643c;
        default: break;
    }

    ctx->pc = 0x266368u;

label_266368:
    // 0x266368: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x266368u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_26636c:
    // 0x26636c: 0x240203f7  addiu       $v0, $zero, 0x3F7
    ctx->pc = 0x26636cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1015));
label_266370:
    // 0x266370: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x266370u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_266374:
    // 0x266374: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x266374u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_266378:
    // 0x266378: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x266378u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_26637c:
    // 0x26637c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x26637cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_266380:
    // 0x266380: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x266380u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_266384:
    // 0x266384: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x266384u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_266388:
    // 0x266388: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x266388u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_26638c:
    // 0x26638c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x26638cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_266390:
    // 0x266390: 0x8e030030  lw          $v1, 0x30($s0)
    ctx->pc = 0x266390u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
label_266394:
    // 0x266394: 0x96440000  lhu         $a0, 0x0($s2)
    ctx->pc = 0x266394u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
label_266398:
    // 0x266398: 0x10820008  beq         $a0, $v0, . + 4 + (0x8 << 2)
label_26639c:
    if (ctx->pc == 0x26639Cu) {
        ctx->pc = 0x26639Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266398u;
        // 0x26639c: 0x24730010  addiu       $s3, $v1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2663A0u;
        goto label_2663a0;
    }
    ctx->pc = 0x266398u;
    {
        const bool branch_taken_0x266398 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x26639Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266398u;
        // 0x26639c: 0x24730010  addiu       $s3, $v1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x266398) {
            ctx->pc = 0x2663BCu;
            goto label_2663bc;
        }
    }
    ctx->pc = 0x2663A0u;
label_2663a0:
    // 0x2663a0: 0x24020064  addiu       $v0, $zero, 0x64
    ctx->pc = 0x2663a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
label_2663a4:
    // 0x2663a4: 0x54820017  bnel        $a0, $v0, . + 4 + (0x17 << 2)
label_2663a8:
    if (ctx->pc == 0x2663A8u) {
        ctx->pc = 0x2663A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2663A4u;
        // 0x2663a8: 0x8e230004  lw          $v1, 0x4($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2663ACu;
        goto label_2663ac;
    }
    ctx->pc = 0x2663A4u;
    {
        const bool branch_taken_0x2663a4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x2663a4) {
            ctx->pc = 0x2663A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2663A4u;
            // 0x2663a8: 0x8e230004  lw          $v1, 0x4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x266404u;
            goto label_266404;
        }
    }
    ctx->pc = 0x2663ACu;
label_2663ac:
    // 0x2663ac: 0xc0775ae  jal         func_1DD6B8
label_2663b0:
    if (ctx->pc == 0x2663B0u) {
        ctx->pc = 0x2663B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2663ACu;
        // 0x2663b0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2663B4u;
        goto label_2663b4;
    }
    ctx->pc = 0x2663ACu;
    SET_GPR_U32(ctx, 31, 0x2663B4u);
    ctx->pc = 0x2663B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2663ACu;
    // 0x2663b0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DD6B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DD6B8u, 0x2663ACu, 0x2663B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2663B4u;
label_2663b4:
    // 0x2663b4: 0x50400013  beql        $v0, $zero, . + 4 + (0x13 << 2)
label_2663b8:
    if (ctx->pc == 0x2663B8u) {
        ctx->pc = 0x2663B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2663B4u;
        // 0x2663b8: 0x8e230004  lw          $v1, 0x4($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2663BCu;
        goto label_2663bc;
    }
    ctx->pc = 0x2663B4u;
    {
        const bool branch_taken_0x2663b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2663b4) {
            ctx->pc = 0x2663B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2663B4u;
            // 0x2663b8: 0x8e230004  lw          $v1, 0x4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x266404u;
            goto label_266404;
        }
    }
    ctx->pc = 0x2663BCu;
label_2663bc:
    // 0x2663bc: 0x8e030034  lw          $v1, 0x34($s0)
    ctx->pc = 0x2663bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
label_2663c0:
    // 0x2663c0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x2663c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2663c4:
    // 0x2663c4: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x2663c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2663c8:
    // 0x2663c8: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x2663c8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2663cc:
    // 0x2663cc: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x2663ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_2663d0:
    // 0x2663d0: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x2663d0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_2663d4:
    // 0x2663d4: 0x8c420014  lw          $v0, 0x14($v0)
    ctx->pc = 0x2663d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_2663d8:
    // 0x2663d8: 0x40f809  jalr        $v0
label_2663dc:
    if (ctx->pc == 0x2663DCu) {
        ctx->pc = 0x2663DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2663D8u;
        // 0x2663dc: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2663E0u;
        goto label_2663e0;
    }
    ctx->pc = 0x2663D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2663E0u);
        ctx->pc = 0x2663DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2663D8u;
        // 0x2663dc: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2663D8u, 0x2663E0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2663E0u;
label_2663e0:
    // 0x2663e0: 0x8e240004  lw          $a0, 0x4($s1)
    ctx->pc = 0x2663e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_2663e4:
    // 0x2663e4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2663e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2663e8:
    // 0x2663e8: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x2663e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_2663ec:
    // 0x2663ec: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x2663ecu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2663f0:
    // 0x2663f0: 0xc09aa98  jal         func_26AA60
label_2663f4:
    if (ctx->pc == 0x2663F4u) {
        ctx->pc = 0x2663F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2663F0u;
        // 0x2663f4: 0x24840024  addiu       $a0, $a0, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 36));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2663F8u;
        goto label_2663f8;
    }
    ctx->pc = 0x2663F0u;
    SET_GPR_U32(ctx, 31, 0x2663F8u);
    ctx->pc = 0x2663F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2663F0u;
    // 0x2663f4: 0x24840024  addiu       $a0, $a0, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26AA60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26AA60u, 0x2663F0u, 0x2663F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2663F8u;
label_2663f8:
    // 0x2663f8: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x2663f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_2663fc:
    // 0x2663fc: 0x10000008  b           . + 4 + (0x8 << 2)
label_266400:
    if (ctx->pc == 0x266400u) {
        ctx->pc = 0x266400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2663FCu;
        // 0x266400: 0x24420024  addiu       $v0, $v0, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 36));
        ctx->in_delay_slot = false;
        ctx->pc = 0x266404u;
        goto label_266404;
    }
    ctx->pc = 0x2663FCu;
    {
        const bool branch_taken_0x2663fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x266400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2663FCu;
        // 0x266400: 0x24420024  addiu       $v0, $v0, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 36));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2663fc) {
            ctx->pc = 0x266420u;
            goto label_266420;
        }
    }
    ctx->pc = 0x266404u;
label_266404:
    // 0x266404: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x266404u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_266408:
    // 0x266408: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x266408u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_26640c:
    // 0x26640c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x26640cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_266410:
    // 0x266410: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x266410u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_266414:
    // 0x266414: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x266414u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_266418:
    // 0x266418: 0x40f809  jalr        $v0
label_26641c:
    if (ctx->pc == 0x26641Cu) {
        ctx->pc = 0x26641Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266418u;
        // 0x26641c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x266420u;
        goto label_266420;
    }
    ctx->pc = 0x266418u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x266420u);
        ctx->pc = 0x26641Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266418u;
        // 0x26641c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x266418u, 0x266420u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x266420u;
label_266420:
    // 0x266420: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x266420u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_266424:
    // 0x266424: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x266424u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_266428:
    // 0x266428: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x266428u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_26642c:
    // 0x26642c: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x26642cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_266430:
    // 0x266430: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x266430u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_266434:
    // 0x266434: 0x3e00008  jr          $ra
label_266438:
    if (ctx->pc == 0x266438u) {
        ctx->pc = 0x266438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266434u;
        // 0x266438: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26643Cu;
        goto label_26643c;
    }
    ctx->pc = 0x266434u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x266438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266434u;
        // 0x266438: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x266434u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26643Cu;
label_26643c:
    // 0x26643c: 0x0  nop
    ctx->pc = 0x26643cu;
    // NOP
    ctx->pc = 0x266440u;
}
