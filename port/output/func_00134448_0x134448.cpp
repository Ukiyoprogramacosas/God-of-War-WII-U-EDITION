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

// Function: func_00134448
// Address: 0x134448 - 0x134568
void func_00134448_0x134448(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00134448_0x134448");
#endif

    switch (ctx->pc) {
        case 0x134448u: goto label_134448;
        case 0x13444cu: goto label_13444c;
        case 0x134450u: goto label_134450;
        case 0x134454u: goto label_134454;
        case 0x134458u: goto label_134458;
        case 0x13445cu: goto label_13445c;
        case 0x134460u: goto label_134460;
        case 0x134464u: goto label_134464;
        case 0x134468u: goto label_134468;
        case 0x13446cu: goto label_13446c;
        case 0x134470u: goto label_134470;
        case 0x134474u: goto label_134474;
        case 0x134478u: goto label_134478;
        case 0x13447cu: goto label_13447c;
        case 0x134480u: goto label_134480;
        case 0x134484u: goto label_134484;
        case 0x134488u: goto label_134488;
        case 0x13448cu: goto label_13448c;
        case 0x134490u: goto label_134490;
        case 0x134494u: goto label_134494;
        case 0x134498u: goto label_134498;
        case 0x13449cu: goto label_13449c;
        case 0x1344a0u: goto label_1344a0;
        case 0x1344a4u: goto label_1344a4;
        case 0x1344a8u: goto label_1344a8;
        case 0x1344acu: goto label_1344ac;
        case 0x1344b0u: goto label_1344b0;
        case 0x1344b4u: goto label_1344b4;
        case 0x1344b8u: goto label_1344b8;
        case 0x1344bcu: goto label_1344bc;
        case 0x1344c0u: goto label_1344c0;
        case 0x1344c4u: goto label_1344c4;
        case 0x1344c8u: goto label_1344c8;
        case 0x1344ccu: goto label_1344cc;
        case 0x1344d0u: goto label_1344d0;
        case 0x1344d4u: goto label_1344d4;
        case 0x1344d8u: goto label_1344d8;
        case 0x1344dcu: goto label_1344dc;
        case 0x1344e0u: goto label_1344e0;
        case 0x1344e4u: goto label_1344e4;
        case 0x1344e8u: goto label_1344e8;
        case 0x1344ecu: goto label_1344ec;
        case 0x1344f0u: goto label_1344f0;
        case 0x1344f4u: goto label_1344f4;
        case 0x1344f8u: goto label_1344f8;
        case 0x1344fcu: goto label_1344fc;
        case 0x134500u: goto label_134500;
        case 0x134504u: goto label_134504;
        case 0x134508u: goto label_134508;
        case 0x13450cu: goto label_13450c;
        case 0x134510u: goto label_134510;
        case 0x134514u: goto label_134514;
        case 0x134518u: goto label_134518;
        case 0x13451cu: goto label_13451c;
        case 0x134520u: goto label_134520;
        case 0x134524u: goto label_134524;
        case 0x134528u: goto label_134528;
        case 0x13452cu: goto label_13452c;
        case 0x134530u: goto label_134530;
        case 0x134534u: goto label_134534;
        case 0x134538u: goto label_134538;
        case 0x13453cu: goto label_13453c;
        case 0x134540u: goto label_134540;
        case 0x134544u: goto label_134544;
        case 0x134548u: goto label_134548;
        case 0x13454cu: goto label_13454c;
        case 0x134550u: goto label_134550;
        case 0x134554u: goto label_134554;
        case 0x134558u: goto label_134558;
        case 0x13455cu: goto label_13455c;
        case 0x134560u: goto label_134560;
        case 0x134564u: goto label_134564;
        default: break;
    }

    ctx->pc = 0x134448u;

label_134448:
    // 0x134448: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x134448u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_13444c:
    // 0x13444c: 0x2402007a  addiu       $v0, $zero, 0x7A
    ctx->pc = 0x13444cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 122));
label_134450:
    // 0x134450: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x134450u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_134454:
    // 0x134454: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x134454u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_134458:
    // 0x134458: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x134458u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_13445c:
    // 0x13445c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x13445cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_134460:
    // 0x134460: 0xa7a20000  sh          $v0, 0x0($sp)
    ctx->pc = 0x134460u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 2));
label_134464:
    // 0x134464: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x134464u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
label_134468:
    // 0x134468: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x134468u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_13446c:
    // 0x13446c: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x13446cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
label_134470:
    // 0x134470: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x134470u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_134474:
    // 0x134474: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x134474u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
label_134478:
    // 0x134478: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x134478u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
label_13447c:
    // 0x13447c: 0xc04c57c  jal         func_1315F0
label_134480:
    if (ctx->pc == 0x134480u) {
        ctx->pc = 0x134480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13447Cu;
        // 0x134480: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x134484u;
        goto label_134484;
    }
    ctx->pc = 0x13447Cu;
    SET_GPR_U32(ctx, 31, 0x134484u);
    ctx->pc = 0x134480u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13447Cu;
    // 0x134480: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1315F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1315F0u, 0x13447Cu, 0x134484u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x134484u;
label_134484:
    // 0x134484: 0xc04c398  jal         func_130E60
label_134488:
    if (ctx->pc == 0x134488u) {
        ctx->pc = 0x134488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x134484u;
        // 0x134488: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13448Cu;
        goto label_13448c;
    }
    ctx->pc = 0x134484u;
    SET_GPR_U32(ctx, 31, 0x13448Cu);
    ctx->pc = 0x134488u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x134484u;
    // 0x134488: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x130E60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x130E60u, 0x134484u, 0x13448Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13448Cu;
label_13448c:
    // 0x13448c: 0x96020004  lhu         $v0, 0x4($s0)
    ctx->pc = 0x13448cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
label_134490:
    // 0x134490: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x134490u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
label_134494:
    // 0x134494: 0x5040002f  beql        $v0, $zero, . + 4 + (0x2F << 2)
label_134498:
    if (ctx->pc == 0x134498u) {
        ctx->pc = 0x134498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x134494u;
        // 0x134498: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13449Cu;
        goto label_13449c;
    }
    ctx->pc = 0x134494u;
    {
        const bool branch_taken_0x134494 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x134494) {
            ctx->pc = 0x134498u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x134494u;
            // 0x134498: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x134554u;
            goto label_134554;
        }
    }
    ctx->pc = 0x13449Cu;
label_13449c:
    // 0x13449c: 0x8e0400b4  lw          $a0, 0xB4($s0)
    ctx->pc = 0x13449cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 180)));
label_1344a0:
    // 0x1344a0: 0x1080002b  beqz        $a0, . + 4 + (0x2B << 2)
label_1344a4:
    if (ctx->pc == 0x1344A4u) {
        ctx->pc = 0x1344A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1344A0u;
        // 0x1344a4: 0x27b00020  addiu       $s0, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1344A8u;
        goto label_1344a8;
    }
    ctx->pc = 0x1344A0u;
    {
        const bool branch_taken_0x1344a0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1344A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1344A0u;
        // 0x1344a4: 0x27b00020  addiu       $s0, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1344a0) {
            ctx->pc = 0x134550u;
            goto label_134550;
        }
    }
    ctx->pc = 0x1344A8u;
label_1344a8:
    // 0x1344a8: 0xafa40020  sw          $a0, 0x20($sp)
    ctx->pc = 0x1344a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 4));
label_1344ac:
    // 0x1344ac: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x1344acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_1344b0:
    // 0x1344b0: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x1344b0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_1344b4:
    // 0x1344b4: 0x8fa20024  lw          $v0, 0x24($sp)
    ctx->pc = 0x1344b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
label_1344b8:
    // 0x1344b8: 0x50440026  beql        $v0, $a0, . + 4 + (0x26 << 2)
label_1344bc:
    if (ctx->pc == 0x1344BCu) {
        ctx->pc = 0x1344BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1344B8u;
        // 0x1344bc: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1344C0u;
        goto label_1344c0;
    }
    ctx->pc = 0x1344B8u;
    {
        const bool branch_taken_0x1344b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        if (branch_taken_0x1344b8) {
            ctx->pc = 0x1344BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1344B8u;
            // 0x1344bc: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x134554u;
            goto label_134554;
        }
    }
    ctx->pc = 0x1344C0u;
label_1344c0:
    // 0x1344c0: 0x8fa20024  lw          $v0, 0x24($sp)
    ctx->pc = 0x1344c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
label_1344c4:
    // 0x1344c4: 0x0  nop
    ctx->pc = 0x1344c4u;
    // NOP
label_1344c8:
    // 0x1344c8: 0x8c460008  lw          $a2, 0x8($v0)
    ctx->pc = 0x1344c8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_1344cc:
    // 0x1344cc: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1344ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1344d0:
    // 0x1344d0: 0x94c30000  lhu         $v1, 0x0($a2)
    ctx->pc = 0x1344d0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
label_1344d4:
    // 0x1344d4: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x1344d4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_1344d8:
    // 0x1344d8: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x1344d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_1344dc:
    // 0x1344dc: 0x2442e848  addiu       $v0, $v0, -0x17B8
    ctx->pc = 0x1344dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961224));
label_1344e0:
    // 0x1344e0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1344e0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_1344e4:
    // 0x1344e4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x1344e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_1344e8:
    // 0x1344e8: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x1344e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_1344ec:
    // 0x1344ec: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1344ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_1344f0:
    // 0x1344f0: 0x8c620044  lw          $v0, 0x44($v1)
    ctx->pc = 0x1344f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 68)));
label_1344f4:
    // 0x1344f4: 0x8c630024  lw          $v1, 0x24($v1)
    ctx->pc = 0x1344f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_1344f8:
    // 0x1344f8: 0x441018  mult        $v0, $v0, $a0
    ctx->pc = 0x1344f8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_1344fc:
    // 0x1344fc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x1344fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_134500:
    // 0x134500: 0x94c20006  lhu         $v0, 0x6($a2)
    ctx->pc = 0x134500u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 6)));
label_134504:
    // 0x134504: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x134504u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_134508:
    // 0x134508: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x134508u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_13450c:
    // 0x13450c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x13450cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_134510:
    // 0x134510: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x134510u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_134514:
    // 0x134514: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
label_134518:
    if (ctx->pc == 0x134518u) {
        ctx->pc = 0x134518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x134514u;
        // 0x134518: 0xc0282d  daddu       $a1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13451Cu;
        goto label_13451c;
    }
    ctx->pc = 0x134514u;
    {
        const bool branch_taken_0x134514 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x134518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x134514u;
        // 0x134518: 0xc0282d  daddu       $a1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x134514) {
            ctx->pc = 0x134540u;
            goto label_134540;
        }
    }
    ctx->pc = 0x13451Cu;
label_13451c:
    // 0x13451c: 0x94c20004  lhu         $v0, 0x4($a2)
    ctx->pc = 0x13451cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 4)));
label_134520:
    // 0x134520: 0x8e230020  lw          $v1, 0x20($s1)
    ctx->pc = 0x134520u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
label_134524:
    // 0x134524: 0x34420003  ori         $v0, $v0, 0x3
    ctx->pc = 0x134524u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3);
label_134528:
    // 0x134528: 0xa4c20004  sh          $v0, 0x4($a2)
    ctx->pc = 0x134528u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 4), (uint16_t)GPR_U32(ctx, 2));
label_13452c:
    // 0x13452c: 0x8c620044  lw          $v0, 0x44($v1)
    ctx->pc = 0x13452cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 68)));
label_134530:
    // 0x134530: 0x84640040  lh          $a0, 0x40($v1)
    ctx->pc = 0x134530u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 64)));
label_134534:
    // 0x134534: 0x40f809  jalr        $v0
label_134538:
    if (ctx->pc == 0x134538u) {
        ctx->pc = 0x134538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x134534u;
        // 0x134538: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13453Cu;
        goto label_13453c;
    }
    ctx->pc = 0x134534u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x13453Cu);
        ctx->pc = 0x134538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x134534u;
        // 0x134538: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x134534u, 0x13453Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x13453Cu;
label_13453c:
    // 0x13453c: 0x0  nop
    ctx->pc = 0x13453cu;
    // NOP
label_134540:
    // 0x134540: 0x8fa30024  lw          $v1, 0x24($sp)
    ctx->pc = 0x134540u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
label_134544:
    // 0x134544: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x134544u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_134548:
    // 0x134548: 0x1462ffdf  bne         $v1, $v0, . + 4 + (-0x21 << 2)
label_13454c:
    if (ctx->pc == 0x13454Cu) {
        ctx->pc = 0x13454Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x134548u;
        // 0x13454c: 0x8fa20024  lw          $v0, 0x24($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x134550u;
        goto label_134550;
    }
    ctx->pc = 0x134548u;
    {
        const bool branch_taken_0x134548 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x13454Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x134548u;
        // 0x13454c: 0x8fa20024  lw          $v0, 0x24($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x134548) {
            ctx->pc = 0x1344C8u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_1344c8;
        }
    }
    ctx->pc = 0x134550u;
label_134550:
    // 0x134550: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x134550u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_134554:
    // 0x134554: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x134554u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_134558:
    // 0x134558: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x134558u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_13455c:
    // 0x13455c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x13455cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_134560:
    // 0x134560: 0x3e00008  jr          $ra
label_134564:
    if (ctx->pc == 0x134564u) {
        ctx->pc = 0x134564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x134560u;
        // 0x134564: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x134568u;
        goto label_fallthrough_0x134560;
    }
    ctx->pc = 0x134560u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x134564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x134560u;
        // 0x134564: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x134560u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x134560:
    ctx->pc = 0x134568u;
}
