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

// Function: func_00131460
// Address: 0x131460 - 0x131570
void func_00131460_0x131460(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00131460_0x131460");
#endif

    switch (ctx->pc) {
        case 0x131460u: goto label_131460;
        case 0x131464u: goto label_131464;
        case 0x131468u: goto label_131468;
        case 0x13146cu: goto label_13146c;
        case 0x131470u: goto label_131470;
        case 0x131474u: goto label_131474;
        case 0x131478u: goto label_131478;
        case 0x13147cu: goto label_13147c;
        case 0x131480u: goto label_131480;
        case 0x131484u: goto label_131484;
        case 0x131488u: goto label_131488;
        case 0x13148cu: goto label_13148c;
        case 0x131490u: goto label_131490;
        case 0x131494u: goto label_131494;
        case 0x131498u: goto label_131498;
        case 0x13149cu: goto label_13149c;
        case 0x1314a0u: goto label_1314a0;
        case 0x1314a4u: goto label_1314a4;
        case 0x1314a8u: goto label_1314a8;
        case 0x1314acu: goto label_1314ac;
        case 0x1314b0u: goto label_1314b0;
        case 0x1314b4u: goto label_1314b4;
        case 0x1314b8u: goto label_1314b8;
        case 0x1314bcu: goto label_1314bc;
        case 0x1314c0u: goto label_1314c0;
        case 0x1314c4u: goto label_1314c4;
        case 0x1314c8u: goto label_1314c8;
        case 0x1314ccu: goto label_1314cc;
        case 0x1314d0u: goto label_1314d0;
        case 0x1314d4u: goto label_1314d4;
        case 0x1314d8u: goto label_1314d8;
        case 0x1314dcu: goto label_1314dc;
        case 0x1314e0u: goto label_1314e0;
        case 0x1314e4u: goto label_1314e4;
        case 0x1314e8u: goto label_1314e8;
        case 0x1314ecu: goto label_1314ec;
        case 0x1314f0u: goto label_1314f0;
        case 0x1314f4u: goto label_1314f4;
        case 0x1314f8u: goto label_1314f8;
        case 0x1314fcu: goto label_1314fc;
        case 0x131500u: goto label_131500;
        case 0x131504u: goto label_131504;
        case 0x131508u: goto label_131508;
        case 0x13150cu: goto label_13150c;
        case 0x131510u: goto label_131510;
        case 0x131514u: goto label_131514;
        case 0x131518u: goto label_131518;
        case 0x13151cu: goto label_13151c;
        case 0x131520u: goto label_131520;
        case 0x131524u: goto label_131524;
        case 0x131528u: goto label_131528;
        case 0x13152cu: goto label_13152c;
        case 0x131530u: goto label_131530;
        case 0x131534u: goto label_131534;
        case 0x131538u: goto label_131538;
        case 0x13153cu: goto label_13153c;
        case 0x131540u: goto label_131540;
        case 0x131544u: goto label_131544;
        case 0x131548u: goto label_131548;
        case 0x13154cu: goto label_13154c;
        case 0x131550u: goto label_131550;
        case 0x131554u: goto label_131554;
        case 0x131558u: goto label_131558;
        case 0x13155cu: goto label_13155c;
        case 0x131560u: goto label_131560;
        case 0x131564u: goto label_131564;
        case 0x131568u: goto label_131568;
        case 0x13156cu: goto label_13156c;
        default: break;
    }

    ctx->pc = 0x131460u;

label_131460:
    // 0x131460: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x131460u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_131464:
    // 0x131464: 0x3c07002a  lui         $a3, 0x2A
    ctx->pc = 0x131464u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)42 << 16));
label_131468:
    // 0x131468: 0xdce3bdf8  ld          $v1, -0x4208($a3)
    ctx->pc = 0x131468u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 7), 4294950392)));
label_13146c:
    // 0x13146c: 0x61400  sll         $v0, $a2, 16
    ctx->pc = 0x13146cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 16));
label_131470:
    // 0x131470: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x131470u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_131474:
    // 0x131474: 0x21403  sra         $v0, $v0, 16
    ctx->pc = 0x131474u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 16));
label_131478:
    // 0x131478: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x131478u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_13147c:
    // 0x13147c: 0x64630001  daddiu      $v1, $v1, 0x1
    ctx->pc = 0x13147cu;
    SET_GPR_S64(ctx, 3, (int64_t)GPR_S64(ctx, 3) + (int64_t)(int32_t)1);
label_131480:
    // 0x131480: 0x21027  nor         $v0, $zero, $v0
    ctx->pc = 0x131480u;
    SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 2)));
label_131484:
    // 0x131484: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x131484u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_131488:
    // 0x131488: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x131488u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_13148c:
    // 0x13148c: 0x62280a  movz        $a1, $v1, $v0
    ctx->pc = 0x13148cu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 3));
label_131490:
    // 0x131490: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x131490u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_131494:
    // 0x131494: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x131494u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_131498:
    // 0x131498: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x131498u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_13149c:
    // 0x13149c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x13149cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1314a0:
    // 0x1314a0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1314a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_1314a4:
    // 0x1314a4: 0xfce3bdf8  sd          $v1, -0x4208($a3)
    ctx->pc = 0x1314a4u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 4294950392), GPR_U64(ctx, 3));
label_1314a8:
    // 0x1314a8: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x1314a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_1314ac:
    // 0x1314ac: 0xfe620068  sd          $v0, 0x68($s3)
    ctx->pc = 0x1314acu;
    WRITE64(ADD32(GPR_U32(ctx, 19), 104), GPR_U64(ctx, 2));
label_1314b0:
    // 0x1314b0: 0xc04c492  jal         func_131248
label_1314b4:
    if (ctx->pc == 0x1314B4u) {
        ctx->pc = 0x1314B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1314B0u;
        // 0x1314b4: 0xa6660060  sh          $a2, 0x60($s3) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 19), 96), (uint16_t)GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1314B8u;
        goto label_1314b8;
    }
    ctx->pc = 0x1314B0u;
    SET_GPR_U32(ctx, 31, 0x1314B8u);
    ctx->pc = 0x1314B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1314B0u;
    // 0x1314b4: 0xa6660060  sh          $a2, 0x60($s3) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 19), 96), (uint16_t)GPR_U32(ctx, 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x131248u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x131248u, 0x1314B0u, 0x1314B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1314B8u;
label_1314b8:
    // 0x1314b8: 0x8e4200b4  lw          $v0, 0xB4($s2)
    ctx->pc = 0x1314b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 180)));
label_1314bc:
    // 0x1314bc: 0x54400022  bnel        $v0, $zero, . + 4 + (0x22 << 2)
label_1314c0:
    if (ctx->pc == 0x1314C0u) {
        ctx->pc = 0x1314C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1314BCu;
        // 0x1314c0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1314C4u;
        goto label_1314c4;
    }
    ctx->pc = 0x1314BCu;
    {
        const bool branch_taken_0x1314bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1314bc) {
            ctx->pc = 0x1314C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1314BCu;
            // 0x1314c0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x131548u;
            goto label_131548;
        }
    }
    ctx->pc = 0x1314C4u;
label_1314c4:
    // 0x1314c4: 0x3c110033  lui         $s1, 0x33
    ctx->pc = 0x1314c4u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)51 << 16));
label_1314c8:
    // 0x1314c8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1314c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_1314cc:
    // 0x1314cc: 0x2631e848  addiu       $s1, $s1, -0x17B8
    ctx->pc = 0x1314ccu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294961224));
label_1314d0:
    // 0x1314d0: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x1314d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_1314d4:
    // 0x1314d4: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x1314d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_1314d8:
    // 0x1314d8: 0x844400a0  lh          $a0, 0xA0($v0)
    ctx->pc = 0x1314d8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 160)));
label_1314dc:
    // 0x1314dc: 0x8c4200a4  lw          $v0, 0xA4($v0)
    ctx->pc = 0x1314dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 164)));
label_1314e0:
    // 0x1314e0: 0x40f809  jalr        $v0
label_1314e4:
    if (ctx->pc == 0x1314E4u) {
        ctx->pc = 0x1314E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1314E0u;
        // 0x1314e4: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1314E8u;
        goto label_1314e8;
    }
    ctx->pc = 0x1314E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1314E8u);
        ctx->pc = 0x1314E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1314E0u;
        // 0x1314e4: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1314E0u, 0x1314E8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1314E8u;
label_1314e8:
    // 0x1314e8: 0x8c450088  lw          $a1, 0x88($v0)
    ctx->pc = 0x1314e8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 136)));
label_1314ec:
    // 0x1314ec: 0x94a20000  lhu         $v0, 0x0($a1)
    ctx->pc = 0x1314ecu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
label_1314f0:
    // 0x1314f0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1314f0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_1314f4:
    // 0x1314f4: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x1314f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
label_1314f8:
    // 0x1314f8: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x1314f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1314fc:
    // 0x1314fc: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x1314fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_131500:
    // 0x131500: 0x84440080  lh          $a0, 0x80($v0)
    ctx->pc = 0x131500u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 128)));
label_131504:
    // 0x131504: 0x8c420084  lw          $v0, 0x84($v0)
    ctx->pc = 0x131504u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 132)));
label_131508:
    // 0x131508: 0x40f809  jalr        $v0
label_13150c:
    if (ctx->pc == 0x13150Cu) {
        ctx->pc = 0x13150Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x131508u;
        // 0x13150c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x131510u;
        goto label_131510;
    }
    ctx->pc = 0x131508u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x131510u);
        ctx->pc = 0x13150Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x131508u;
        // 0x13150c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x131508u, 0x131510u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x131510u;
label_131510:
    // 0x131510: 0xc04f58c  jal         func_13D630
label_131514:
    if (ctx->pc == 0x131514u) {
        ctx->pc = 0x131514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x131510u;
        // 0x131514: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x131518u;
        goto label_131518;
    }
    ctx->pc = 0x131510u;
    SET_GPR_U32(ctx, 31, 0x131518u);
    ctx->pc = 0x131514u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x131510u;
    // 0x131514: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D630u, 0x131510u, 0x131518u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x131518u;
label_131518:
    // 0x131518: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x131518u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_13151c:
    // 0x13151c: 0xc08e23a  jal         func_2388E8
label_131520:
    if (ctx->pc == 0x131520u) {
        ctx->pc = 0x131520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13151Cu;
        // 0x131520: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x131524u;
        goto label_131524;
    }
    ctx->pc = 0x13151Cu;
    SET_GPR_U32(ctx, 31, 0x131524u);
    ctx->pc = 0x131520u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13151Cu;
    // 0x131520: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2388E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2388E8u, 0x13151Cu, 0x131524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x131524u;
label_131524:
    // 0x131524: 0xae5000b4  sw          $s0, 0xB4($s2)
    ctx->pc = 0x131524u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 180), GPR_U32(ctx, 16));
label_131528:
    // 0x131528: 0x8e23006c  lw          $v1, 0x6C($s1)
    ctx->pc = 0x131528u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 108)));
label_13152c:
    // 0x13152c: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x13152cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_131530:
    // 0x131530: 0x84440088  lh          $a0, 0x88($v0)
    ctx->pc = 0x131530u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 136)));
label_131534:
    // 0x131534: 0x8c42008c  lw          $v0, 0x8C($v0)
    ctx->pc = 0x131534u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 140)));
label_131538:
    // 0x131538: 0x40f809  jalr        $v0
label_13153c:
    if (ctx->pc == 0x13153Cu) {
        ctx->pc = 0x13153Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x131538u;
        // 0x13153c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x131540u;
        goto label_131540;
    }
    ctx->pc = 0x131538u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x131540u);
        ctx->pc = 0x13153Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x131538u;
        // 0x13153c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x131538u, 0x131540u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x131540u;
label_131540:
    // 0x131540: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x131540u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_131544:
    // 0x131544: 0x0  nop
    ctx->pc = 0x131544u;
    // NOP
label_131548:
    // 0x131548: 0xc08c8fe  jal         func_2323F8
label_13154c:
    if (ctx->pc == 0x13154Cu) {
        ctx->pc = 0x13154Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x131548u;
        // 0x13154c: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x131550u;
        goto label_131550;
    }
    ctx->pc = 0x131548u;
    SET_GPR_U32(ctx, 31, 0x131550u);
    ctx->pc = 0x13154Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x131548u;
    // 0x13154c: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2323F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2323F8u, 0x131548u, 0x131550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x131550u;
label_131550:
    // 0x131550: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x131550u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_131554:
    // 0x131554: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x131554u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_131558:
    // 0x131558: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x131558u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_13155c:
    // 0x13155c: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x13155cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_131560:
    // 0x131560: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x131560u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_131564:
    // 0x131564: 0x3e00008  jr          $ra
label_131568:
    if (ctx->pc == 0x131568u) {
        ctx->pc = 0x131568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x131564u;
        // 0x131568: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13156Cu;
        goto label_13156c;
    }
    ctx->pc = 0x131564u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x131568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x131564u;
        // 0x131568: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x131564u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13156Cu;
label_13156c:
    // 0x13156c: 0x0  nop
    ctx->pc = 0x13156cu;
    // NOP
    ctx->pc = 0x131570u;
}
