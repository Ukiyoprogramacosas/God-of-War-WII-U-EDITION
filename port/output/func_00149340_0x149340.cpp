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

// Function: func_00149340
// Address: 0x149340 - 0x1493e8
void func_00149340_0x149340(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00149340_0x149340");
#endif

    switch (ctx->pc) {
        case 0x149340u: goto label_149340;
        case 0x149344u: goto label_149344;
        case 0x149348u: goto label_149348;
        case 0x14934cu: goto label_14934c;
        case 0x149350u: goto label_149350;
        case 0x149354u: goto label_149354;
        case 0x149358u: goto label_149358;
        case 0x14935cu: goto label_14935c;
        case 0x149360u: goto label_149360;
        case 0x149364u: goto label_149364;
        case 0x149368u: goto label_149368;
        case 0x14936cu: goto label_14936c;
        case 0x149370u: goto label_149370;
        case 0x149374u: goto label_149374;
        case 0x149378u: goto label_149378;
        case 0x14937cu: goto label_14937c;
        case 0x149380u: goto label_149380;
        case 0x149384u: goto label_149384;
        case 0x149388u: goto label_149388;
        case 0x14938cu: goto label_14938c;
        case 0x149390u: goto label_149390;
        case 0x149394u: goto label_149394;
        case 0x149398u: goto label_149398;
        case 0x14939cu: goto label_14939c;
        case 0x1493a0u: goto label_1493a0;
        case 0x1493a4u: goto label_1493a4;
        case 0x1493a8u: goto label_1493a8;
        case 0x1493acu: goto label_1493ac;
        case 0x1493b0u: goto label_1493b0;
        case 0x1493b4u: goto label_1493b4;
        case 0x1493b8u: goto label_1493b8;
        case 0x1493bcu: goto label_1493bc;
        case 0x1493c0u: goto label_1493c0;
        case 0x1493c4u: goto label_1493c4;
        case 0x1493c8u: goto label_1493c8;
        case 0x1493ccu: goto label_1493cc;
        case 0x1493d0u: goto label_1493d0;
        case 0x1493d4u: goto label_1493d4;
        case 0x1493d8u: goto label_1493d8;
        case 0x1493dcu: goto label_1493dc;
        case 0x1493e0u: goto label_1493e0;
        case 0x1493e4u: goto label_1493e4;
        default: break;
    }

    ctx->pc = 0x149340u;

label_149340:
    // 0x149340: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x149340u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_149344:
    // 0x149344: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x149344u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_149348:
    // 0x149348: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x149348u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_14934c:
    // 0x14934c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x14934cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_149350:
    // 0x149350: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x149350u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_149354:
    // 0x149354: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x149354u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_149358:
    // 0x149358: 0x8e22001c  lw          $v0, 0x1C($s1)
    ctx->pc = 0x149358u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
label_14935c:
    // 0x14935c: 0x18400014  blez        $v0, . + 4 + (0x14 << 2)
label_149360:
    if (ctx->pc == 0x149360u) {
        ctx->pc = 0x149360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14935Cu;
        // 0x149360: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x149364u;
        goto label_149364;
    }
    ctx->pc = 0x14935Cu;
    {
        const bool branch_taken_0x14935c = (GPR_S64(ctx, 2) <= 0);
        ctx->pc = 0x149360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14935Cu;
        // 0x149360: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14935c) {
            ctx->pc = 0x1493B0u;
            goto label_1493b0;
        }
    }
    ctx->pc = 0x149364u;
label_149364:
    // 0x149364: 0x8e220018  lw          $v0, 0x18($s1)
    ctx->pc = 0x149364u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
label_149368:
    // 0x149368: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x149368u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_14936c:
    // 0x14936c: 0x8e230020  lw          $v1, 0x20($s1)
    ctx->pc = 0x14936cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
label_149370:
    // 0x149370: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x149370u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
label_149374:
    // 0x149374: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x149374u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
label_149378:
    // 0x149378: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x149378u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_14937c:
    // 0x14937c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x14937cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_149380:
    // 0x149380: 0x8c500000  lw          $s0, 0x0($v0)
    ctx->pc = 0x149380u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_149384:
    // 0x149384: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x149384u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_149388:
    // 0x149388: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x149388u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_14938c:
    // 0x14938c: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x14938cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_149390:
    // 0x149390: 0x40f809  jalr        $v0
label_149394:
    if (ctx->pc == 0x149394u) {
        ctx->pc = 0x149394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x149390u;
        // 0x149394: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x149398u;
        goto label_149398;
    }
    ctx->pc = 0x149390u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x149398u);
        ctx->pc = 0x149394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x149390u;
        // 0x149394: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x149390u, 0x149398u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x149398u;
label_149398:
    // 0x149398: 0xc0530bc  jal         func_14C2F0
label_14939c:
    if (ctx->pc == 0x14939Cu) {
        ctx->pc = 0x14939Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x149398u;
        // 0x14939c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1493A0u;
        goto label_1493a0;
    }
    ctx->pc = 0x149398u;
    SET_GPR_U32(ctx, 31, 0x1493A0u);
    ctx->pc = 0x14939Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x149398u;
    // 0x14939c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14C2F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14C2F0u, 0x149398u, 0x1493A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1493A0u;
label_1493a0:
    // 0x1493a0: 0x8e22001c  lw          $v0, 0x1C($s1)
    ctx->pc = 0x1493a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
label_1493a4:
    // 0x1493a4: 0x242102a  slt         $v0, $s2, $v0
    ctx->pc = 0x1493a4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_1493a8:
    // 0x1493a8: 0x5440ffef  bnel        $v0, $zero, . + 4 + (-0x11 << 2)
label_1493ac:
    if (ctx->pc == 0x1493ACu) {
        ctx->pc = 0x1493ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1493A8u;
        // 0x1493ac: 0x8e220018  lw          $v0, 0x18($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1493B0u;
        goto label_1493b0;
    }
    ctx->pc = 0x1493A8u;
    {
        const bool branch_taken_0x1493a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1493a8) {
            ctx->pc = 0x1493ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1493A8u;
            // 0x1493ac: 0x8e220018  lw          $v0, 0x18($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x149368u;
            if (runtime->eeCheckpointDue(18u)) {
                return;
            }
            goto label_149368;
        }
    }
    ctx->pc = 0x1493B0u;
label_1493b0:
    // 0x1493b0: 0x8e240020  lw          $a0, 0x20($s1)
    ctx->pc = 0x1493b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
label_1493b4:
    // 0x1493b4: 0x50800005  beql        $a0, $zero, . + 4 + (0x5 << 2)
label_1493b8:
    if (ctx->pc == 0x1493B8u) {
        ctx->pc = 0x1493B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1493B4u;
        // 0x1493b8: 0xae200018  sw          $zero, 0x18($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1493BCu;
        goto label_1493bc;
    }
    ctx->pc = 0x1493B4u;
    {
        const bool branch_taken_0x1493b4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1493b4) {
            ctx->pc = 0x1493B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1493B4u;
            // 0x1493b8: 0xae200018  sw          $zero, 0x18($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1493CCu;
            goto label_1493cc;
        }
    }
    ctx->pc = 0x1493BCu;
label_1493bc:
    // 0x1493bc: 0xc0530bc  jal         func_14C2F0
label_1493c0:
    if (ctx->pc == 0x1493C0u) {
        ctx->pc = 0x1493C4u;
        goto label_1493c4;
    }
    ctx->pc = 0x1493BCu;
    SET_GPR_U32(ctx, 31, 0x1493C4u);
    ctx->pc = 0x14C2F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14C2F0u, 0x1493BCu, 0x1493C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1493C4u;
label_1493c4:
    // 0x1493c4: 0xae200020  sw          $zero, 0x20($s1)
    ctx->pc = 0x1493c4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 0));
label_1493c8:
    // 0x1493c8: 0xae200018  sw          $zero, 0x18($s1)
    ctx->pc = 0x1493c8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 0));
label_1493cc:
    // 0x1493cc: 0xae20001c  sw          $zero, 0x1C($s1)
    ctx->pc = 0x1493ccu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 0));
label_1493d0:
    // 0x1493d0: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x1493d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_1493d4:
    // 0x1493d4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1493d4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_1493d8:
    // 0x1493d8: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x1493d8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_1493dc:
    // 0x1493dc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1493dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1493e0:
    // 0x1493e0: 0x3e00008  jr          $ra
label_1493e4:
    if (ctx->pc == 0x1493E4u) {
        ctx->pc = 0x1493E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1493E0u;
        // 0x1493e4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1493E8u;
        goto label_fallthrough_0x1493e0;
    }
    ctx->pc = 0x1493E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1493E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1493E0u;
        // 0x1493e4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1493E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1493e0:
    ctx->pc = 0x1493E8u;
}
