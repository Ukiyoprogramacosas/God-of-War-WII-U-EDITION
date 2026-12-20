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

// Function: func_00111328
// Address: 0x111328 - 0x111440
void func_00111328_0x111328(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00111328_0x111328");
#endif

    switch (ctx->pc) {
        case 0x111328u: goto label_111328;
        case 0x11132cu: goto label_11132c;
        case 0x111330u: goto label_111330;
        case 0x111334u: goto label_111334;
        case 0x111338u: goto label_111338;
        case 0x11133cu: goto label_11133c;
        case 0x111340u: goto label_111340;
        case 0x111344u: goto label_111344;
        case 0x111348u: goto label_111348;
        case 0x11134cu: goto label_11134c;
        case 0x111350u: goto label_111350;
        case 0x111354u: goto label_111354;
        case 0x111358u: goto label_111358;
        case 0x11135cu: goto label_11135c;
        case 0x111360u: goto label_111360;
        case 0x111364u: goto label_111364;
        case 0x111368u: goto label_111368;
        case 0x11136cu: goto label_11136c;
        case 0x111370u: goto label_111370;
        case 0x111374u: goto label_111374;
        case 0x111378u: goto label_111378;
        case 0x11137cu: goto label_11137c;
        case 0x111380u: goto label_111380;
        case 0x111384u: goto label_111384;
        case 0x111388u: goto label_111388;
        case 0x11138cu: goto label_11138c;
        case 0x111390u: goto label_111390;
        case 0x111394u: goto label_111394;
        case 0x111398u: goto label_111398;
        case 0x11139cu: goto label_11139c;
        case 0x1113a0u: goto label_1113a0;
        case 0x1113a4u: goto label_1113a4;
        case 0x1113a8u: goto label_1113a8;
        case 0x1113acu: goto label_1113ac;
        case 0x1113b0u: goto label_1113b0;
        case 0x1113b4u: goto label_1113b4;
        case 0x1113b8u: goto label_1113b8;
        case 0x1113bcu: goto label_1113bc;
        case 0x1113c0u: goto label_1113c0;
        case 0x1113c4u: goto label_1113c4;
        case 0x1113c8u: goto label_1113c8;
        case 0x1113ccu: goto label_1113cc;
        case 0x1113d0u: goto label_1113d0;
        case 0x1113d4u: goto label_1113d4;
        case 0x1113d8u: goto label_1113d8;
        case 0x1113dcu: goto label_1113dc;
        case 0x1113e0u: goto label_1113e0;
        case 0x1113e4u: goto label_1113e4;
        case 0x1113e8u: goto label_1113e8;
        case 0x1113ecu: goto label_1113ec;
        case 0x1113f0u: goto label_1113f0;
        case 0x1113f4u: goto label_1113f4;
        case 0x1113f8u: goto label_1113f8;
        case 0x1113fcu: goto label_1113fc;
        case 0x111400u: goto label_111400;
        case 0x111404u: goto label_111404;
        case 0x111408u: goto label_111408;
        case 0x11140cu: goto label_11140c;
        case 0x111410u: goto label_111410;
        case 0x111414u: goto label_111414;
        case 0x111418u: goto label_111418;
        case 0x11141cu: goto label_11141c;
        case 0x111420u: goto label_111420;
        case 0x111424u: goto label_111424;
        case 0x111428u: goto label_111428;
        case 0x11142cu: goto label_11142c;
        case 0x111430u: goto label_111430;
        case 0x111434u: goto label_111434;
        case 0x111438u: goto label_111438;
        case 0x11143cu: goto label_11143c;
        default: break;
    }

    ctx->pc = 0x111328u;

label_111328:
    // 0x111328: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x111328u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_11132c:
    // 0x11132c: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x11132cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
label_111330:
    // 0x111330: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x111330u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_111334:
    // 0x111334: 0x2442f400  addiu       $v0, $v0, -0xC00
    ctx->pc = 0x111334u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964224));
label_111338:
    // 0x111338: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x111338u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_11133c:
    // 0x11133c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x11133cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_111340:
    // 0x111340: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x111340u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_111344:
    // 0x111344: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x111344u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_111348:
    // 0x111348: 0xae020058  sw          $v0, 0x58($s0)
    ctx->pc = 0x111348u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 88), GPR_U32(ctx, 2));
label_11134c:
    // 0x11134c: 0x8e03004c  lw          $v1, 0x4C($s0)
    ctx->pc = 0x11134cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 76)));
label_111350:
    // 0x111350: 0x8e11005c  lw          $s1, 0x5C($s0)
    ctx->pc = 0x111350u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 92)));
label_111354:
    // 0x111354: 0x16200007  bnez        $s1, . + 4 + (0x7 << 2)
label_111358:
    if (ctx->pc == 0x111358u) {
        ctx->pc = 0x111358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111354u;
        // 0x111358: 0x8c720220  lw          $s2, 0x220($v1) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 544)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11135Cu;
        goto label_11135c;
    }
    ctx->pc = 0x111354u;
    {
        const bool branch_taken_0x111354 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x111358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111354u;
        // 0x111358: 0x8c720220  lw          $s2, 0x220($v1) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 544)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x111354) {
            ctx->pc = 0x111374u;
            goto label_111374;
        }
    }
    ctx->pc = 0x11135Cu;
label_11135c:
    // 0x11135c: 0x8e110060  lw          $s1, 0x60($s0)
    ctx->pc = 0x11135cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 96)));
label_111360:
    // 0x111360: 0x16200005  bnez        $s1, . + 4 + (0x5 << 2)
label_111364:
    if (ctx->pc == 0x111364u) {
        ctx->pc = 0x111364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111360u;
        // 0x111364: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x111368u;
        goto label_111368;
    }
    ctx->pc = 0x111360u;
    {
        const bool branch_taken_0x111360 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x111364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111360u;
        // 0x111364: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x111360) {
            ctx->pc = 0x111378u;
            goto label_111378;
        }
    }
    ctx->pc = 0x111368u;
label_111368:
    // 0x111368: 0x8e110064  lw          $s1, 0x64($s0)
    ctx->pc = 0x111368u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 100)));
label_11136c:
    // 0x11136c: 0x12200018  beqz        $s1, . + 4 + (0x18 << 2)
label_111370:
    if (ctx->pc == 0x111370u) {
        ctx->pc = 0x111370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11136Cu;
        // 0x111370: 0x3c02002c  lui         $v0, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x111374u;
        goto label_111374;
    }
    ctx->pc = 0x11136Cu;
    {
        const bool branch_taken_0x11136c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x111370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11136Cu;
        // 0x111370: 0x3c02002c  lui         $v0, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11136c) {
            ctx->pc = 0x1113D0u;
            goto label_1113d0;
        }
    }
    ctx->pc = 0x111374u;
label_111374:
    // 0x111374: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x111374u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_111378:
    // 0x111378: 0x8c650010  lw          $a1, 0x10($v1)
    ctx->pc = 0x111378u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
label_11137c:
    // 0x11137c: 0x8c43e854  lw          $v1, -0x17AC($v0)
    ctx->pc = 0x11137cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294961236)));
label_111380:
    // 0x111380: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x111380u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_111384:
    // 0x111384: 0x844400a0  lh          $a0, 0xA0($v0)
    ctx->pc = 0x111384u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 160)));
label_111388:
    // 0x111388: 0x8c4200a4  lw          $v0, 0xA4($v0)
    ctx->pc = 0x111388u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 164)));
label_11138c:
    // 0x11138c: 0x40f809  jalr        $v0
label_111390:
    if (ctx->pc == 0x111390u) {
        ctx->pc = 0x111390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11138Cu;
        // 0x111390: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x111394u;
        goto label_111394;
    }
    ctx->pc = 0x11138Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x111394u);
        ctx->pc = 0x111390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11138Cu;
        // 0x111390: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11138Cu, 0x111394u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x111394u;
label_111394:
    // 0x111394: 0x8e040068  lw          $a0, 0x68($s0)
    ctx->pc = 0x111394u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 104)));
label_111398:
    // 0x111398: 0x121900  sll         $v1, $s2, 4
    ctx->pc = 0x111398u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 4));
label_11139c:
    // 0x11139c: 0x832018  mult        $a0, $a0, $v1
    ctx->pc = 0x11139cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
label_1113a0:
    // 0x1113a0: 0x8c430100  lw          $v1, 0x100($v0)
    ctx->pc = 0x1113a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 256)));
label_1113a4:
    // 0x1113a4: 0x83001b  divu        $zero, $a0, $v1
    ctx->pc = 0x1113a4u;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
label_1113a8:
    // 0x1113a8: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
label_1113ac:
    if (ctx->pc == 0x1113ACu) {
        ctx->pc = 0x1113ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1113A8u;
        // 0x1113ac: 0x1cd  break       0, 7 (Delay Slot)
        runtime->handleBreak(rdram, ctx);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1113B0u;
        goto label_1113b0;
    }
    ctx->pc = 0x1113A8u;
    {
        const bool branch_taken_0x1113a8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1113a8) {
            ctx->pc = 0x1113ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1113A8u;
            // 0x1113ac: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1113B0u;
            goto label_1113b0;
        }
    }
    ctx->pc = 0x1113B0u;
label_1113b0:
    // 0x1113b0: 0x8c420114  lw          $v0, 0x114($v0)
    ctx->pc = 0x1113b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 276)));
label_1113b4:
    // 0x1113b4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1113b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1113b8:
    // 0x1113b8: 0x2012  mflo        $a0
    ctx->pc = 0x1113b8u;
    SET_GPR_U64(ctx, 4, ctx->lo);
label_1113bc:
    // 0x1113bc: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x1113bcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_1113c0:
    // 0x1113c0: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x1113c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_1113c4:
    // 0x1113c4: 0xc04f6c6  jal         func_13DB18
label_1113c8:
    if (ctx->pc == 0x1113C8u) {
        ctx->pc = 0x1113C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1113C4u;
        // 0x1113c8: 0x8c840000  lw          $a0, 0x0($a0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1113CCu;
        goto label_1113cc;
    }
    ctx->pc = 0x1113C4u;
    SET_GPR_U32(ctx, 31, 0x1113CCu);
    ctx->pc = 0x1113C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1113C4u;
    // 0x1113c8: 0x8c840000  lw          $a0, 0x0($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB18u, 0x1113C4u, 0x1113CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1113CCu;
label_1113cc:
    // 0x1113cc: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x1113ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
label_1113d0:
    // 0x1113d0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1113d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1113d4:
    // 0x1113d4: 0x2442fa28  addiu       $v0, $v0, -0x5D8
    ctx->pc = 0x1113d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294965800));
label_1113d8:
    // 0x1113d8: 0x26110044  addiu       $s1, $s0, 0x44
    ctx->pc = 0x1113d8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 68));
label_1113dc:
    // 0x1113dc: 0xc045d1c  jal         func_117470
label_1113e0:
    if (ctx->pc == 0x1113E0u) {
        ctx->pc = 0x1113E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1113DCu;
        // 0x1113e0: 0xae020058  sw          $v0, 0x58($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 88), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1113E4u;
        goto label_1113e4;
    }
    ctx->pc = 0x1113DCu;
    SET_GPR_U32(ctx, 31, 0x1113E4u);
    ctx->pc = 0x1113E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1113DCu;
    // 0x1113e0: 0xae020058  sw          $v0, 0x58($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 88), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117470u, 0x1113DCu, 0x1113E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1113E4u;
label_1113e4:
    // 0x1113e4: 0x8e020044  lw          $v0, 0x44($s0)
    ctx->pc = 0x1113e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
label_1113e8:
    // 0x1113e8: 0xafb10000  sw          $s1, 0x0($sp)
    ctx->pc = 0x1113e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 17));
label_1113ec:
    // 0x1113ec: 0x1051000b  beq         $v0, $s1, . + 4 + (0xB << 2)
label_1113f0:
    if (ctx->pc == 0x1113F0u) {
        ctx->pc = 0x1113F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1113ECu;
        // 0x1113f0: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1113F4u;
        goto label_1113f4;
    }
    ctx->pc = 0x1113ECu;
    {
        const bool branch_taken_0x1113ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        ctx->pc = 0x1113F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1113ECu;
        // 0x1113f0: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1113ec) {
            ctx->pc = 0x11141Cu;
            goto label_11141c;
        }
    }
    ctx->pc = 0x1113F4u;
label_1113f4:
    // 0x1113f4: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x1113f4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_1113f8:
    // 0x1113f8: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x1113f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
label_1113fc:
    // 0x1113fc: 0x8c447910  lw          $a0, 0x7910($v0)
    ctx->pc = 0x1113fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 30992)));
label_111400:
    // 0x111400: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x111400u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_111404:
    // 0x111404: 0xc04f6c6  jal         func_13DB18
label_111408:
    if (ctx->pc == 0x111408u) {
        ctx->pc = 0x111408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111404u;
        // 0x111408: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11140Cu;
        goto label_11140c;
    }
    ctx->pc = 0x111404u;
    SET_GPR_U32(ctx, 31, 0x11140Cu);
    ctx->pc = 0x111408u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x111404u;
    // 0x111408: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB18u, 0x111404u, 0x11140Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11140Cu;
label_11140c:
    // 0x11140c: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x11140cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_111410:
    // 0x111410: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x111410u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_111414:
    // 0x111414: 0x1462fff8  bne         $v1, $v0, . + 4 + (-0x8 << 2)
label_111418:
    if (ctx->pc == 0x111418u) {
        ctx->pc = 0x111418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111414u;
        // 0x111418: 0x8fa50004  lw          $a1, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11141Cu;
        goto label_11141c;
    }
    ctx->pc = 0x111414u;
    {
        const bool branch_taken_0x111414 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x111418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111414u;
        // 0x111418: 0x8fa50004  lw          $a1, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x111414) {
            ctx->pc = 0x1113F8u;
            if (runtime->eeCheckpointDue(9u)) {
                return;
            }
            goto label_1113f8;
        }
    }
    ctx->pc = 0x11141Cu;
label_11141c:
    // 0x11141c: 0xae310004  sw          $s1, 0x4($s1)
    ctx->pc = 0x11141cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 17));
label_111420:
    // 0x111420: 0xae310000  sw          $s1, 0x0($s1)
    ctx->pc = 0x111420u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 17));
label_111424:
    // 0x111424: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x111424u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_111428:
    // 0x111428: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x111428u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_11142c:
    // 0x11142c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x11142cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_111430:
    // 0x111430: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x111430u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_111434:
    // 0x111434: 0x3e00008  jr          $ra
label_111438:
    if (ctx->pc == 0x111438u) {
        ctx->pc = 0x111438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111434u;
        // 0x111438: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11143Cu;
        goto label_11143c;
    }
    ctx->pc = 0x111434u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x111438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111434u;
        // 0x111438: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x111434u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11143Cu;
label_11143c:
    // 0x11143c: 0x0  nop
    ctx->pc = 0x11143cu;
    // NOP
    ctx->pc = 0x111440u;
}
