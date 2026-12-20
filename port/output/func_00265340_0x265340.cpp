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

// Function: func_00265340
// Address: 0x265340 - 0x2653a0
void func_00265340_0x265340(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00265340_0x265340");
#endif

    switch (ctx->pc) {
        case 0x265340u: goto label_265340;
        case 0x265344u: goto label_265344;
        case 0x265348u: goto label_265348;
        case 0x26534cu: goto label_26534c;
        case 0x265350u: goto label_265350;
        case 0x265354u: goto label_265354;
        case 0x265358u: goto label_265358;
        case 0x26535cu: goto label_26535c;
        case 0x265360u: goto label_265360;
        case 0x265364u: goto label_265364;
        case 0x265368u: goto label_265368;
        case 0x26536cu: goto label_26536c;
        case 0x265370u: goto label_265370;
        case 0x265374u: goto label_265374;
        case 0x265378u: goto label_265378;
        case 0x26537cu: goto label_26537c;
        case 0x265380u: goto label_265380;
        case 0x265384u: goto label_265384;
        case 0x265388u: goto label_265388;
        case 0x26538cu: goto label_26538c;
        case 0x265390u: goto label_265390;
        case 0x265394u: goto label_265394;
        case 0x265398u: goto label_265398;
        case 0x26539cu: goto label_26539c;
        default: break;
    }

    ctx->pc = 0x265340u;

label_265340:
    // 0x265340: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x265340u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_265344:
    // 0x265344: 0x94c30000  lhu         $v1, 0x0($a2)
    ctx->pc = 0x265344u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
label_265348:
    // 0x265348: 0x24020064  addiu       $v0, $zero, 0x64
    ctx->pc = 0x265348u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
label_26534c:
    // 0x26534c: 0x1462000b  bne         $v1, $v0, . + 4 + (0xB << 2)
label_265350:
    if (ctx->pc == 0x265350u) {
        ctx->pc = 0x265350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26534Cu;
        // 0x265350: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x265354u;
        goto label_265354;
    }
    ctx->pc = 0x26534Cu;
    {
        const bool branch_taken_0x26534c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x265350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26534Cu;
        // 0x265350: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26534c) {
            ctx->pc = 0x26537Cu;
            goto label_26537c;
        }
    }
    ctx->pc = 0x265354u;
label_265354:
    // 0x265354: 0x90820004  lbu         $v0, 0x4($a0)
    ctx->pc = 0x265354u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 4)));
label_265358:
    // 0x265358: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x265358u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_26535c:
    // 0x26535c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x26535cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_265360:
    // 0x265360: 0x2c630005  sltiu       $v1, $v1, 0x5
    ctx->pc = 0x265360u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
label_265364:
    // 0x265364: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
label_265368:
    if (ctx->pc == 0x265368u) {
        ctx->pc = 0x265368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265364u;
        // 0x265368: 0xa0820004  sb          $v0, 0x4($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 4), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26536Cu;
        goto label_26536c;
    }
    ctx->pc = 0x265364u;
    {
        const bool branch_taken_0x265364 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x265368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265364u;
        // 0x265368: 0xa0820004  sb          $v0, 0x4($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 4), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x265364) {
            ctx->pc = 0x265374u;
            goto label_265374;
        }
    }
    ctx->pc = 0x26536Cu;
label_26536c:
    // 0x26536c: 0xc06b714  jal         func_1ADC50
label_265370:
    if (ctx->pc == 0x265370u) {
        ctx->pc = 0x265370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26536Cu;
        // 0x265370: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x265374u;
        goto label_265374;
    }
    ctx->pc = 0x26536Cu;
    SET_GPR_U32(ctx, 31, 0x265374u);
    ctx->pc = 0x265370u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26536Cu;
    // 0x265370: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ADC50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ADC50u, 0x26536Cu, 0x265374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x265374u;
label_265374:
    // 0x265374: 0x10000007  b           . + 4 + (0x7 << 2)
label_265378:
    if (ctx->pc == 0x265378u) {
        ctx->pc = 0x265378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265374u;
        // 0x265378: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26537Cu;
        goto label_26537c;
    }
    ctx->pc = 0x265374u;
    {
        const bool branch_taken_0x265374 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x265378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265374u;
        // 0x265378: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x265374) {
            ctx->pc = 0x265394u;
            goto label_265394;
        }
    }
    ctx->pc = 0x26537Cu;
label_26537c:
    // 0x26537c: 0x8c830008  lw          $v1, 0x8($a0)
    ctx->pc = 0x26537cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_265380:
    // 0x265380: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x265380u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_265384:
    // 0x265384: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x265384u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_265388:
    // 0x265388: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x265388u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_26538c:
    // 0x26538c: 0x40f809  jalr        $v0
label_265390:
    if (ctx->pc == 0x265390u) {
        ctx->pc = 0x265390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26538Cu;
        // 0x265390: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x265394u;
        goto label_265394;
    }
    ctx->pc = 0x26538Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x265394u);
        ctx->pc = 0x265390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26538Cu;
        // 0x265390: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26538Cu, 0x265394u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x265394u;
label_265394:
    // 0x265394: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x265394u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_265398:
    // 0x265398: 0x3e00008  jr          $ra
label_26539c:
    if (ctx->pc == 0x26539Cu) {
        ctx->pc = 0x26539Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265398u;
        // 0x26539c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2653A0u;
        goto label_fallthrough_0x265398;
    }
    ctx->pc = 0x265398u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26539Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265398u;
        // 0x26539c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x265398u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x265398:
    ctx->pc = 0x2653A0u;
}
