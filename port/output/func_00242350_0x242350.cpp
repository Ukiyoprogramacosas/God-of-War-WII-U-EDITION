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

// Function: func_00242350
// Address: 0x242350 - 0x2423b0
void func_00242350_0x242350(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00242350_0x242350");
#endif

    switch (ctx->pc) {
        case 0x242350u: goto label_242350;
        case 0x242354u: goto label_242354;
        case 0x242358u: goto label_242358;
        case 0x24235cu: goto label_24235c;
        case 0x242360u: goto label_242360;
        case 0x242364u: goto label_242364;
        case 0x242368u: goto label_242368;
        case 0x24236cu: goto label_24236c;
        case 0x242370u: goto label_242370;
        case 0x242374u: goto label_242374;
        case 0x242378u: goto label_242378;
        case 0x24237cu: goto label_24237c;
        case 0x242380u: goto label_242380;
        case 0x242384u: goto label_242384;
        case 0x242388u: goto label_242388;
        case 0x24238cu: goto label_24238c;
        case 0x242390u: goto label_242390;
        case 0x242394u: goto label_242394;
        case 0x242398u: goto label_242398;
        case 0x24239cu: goto label_24239c;
        case 0x2423a0u: goto label_2423a0;
        case 0x2423a4u: goto label_2423a4;
        case 0x2423a8u: goto label_2423a8;
        case 0x2423acu: goto label_2423ac;
        default: break;
    }

    ctx->pc = 0x242350u;

label_242350:
    // 0x242350: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x242350u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_242354:
    // 0x242354: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x242354u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_242358:
    // 0x242358: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x242358u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_24235c:
    // 0x24235c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x24235cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_242360:
    // 0x242360: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x242360u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_242364:
    // 0x242364: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x242364u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_242368:
    // 0x242368: 0x84440018  lh          $a0, 0x18($v0)
    ctx->pc = 0x242368u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 24)));
label_24236c:
    // 0x24236c: 0x8c42001c  lw          $v0, 0x1C($v0)
    ctx->pc = 0x24236cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
label_242370:
    // 0x242370: 0x40f809  jalr        $v0
label_242374:
    if (ctx->pc == 0x242374u) {
        ctx->pc = 0x242374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242370u;
        // 0x242374: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x242378u;
        goto label_242378;
    }
    ctx->pc = 0x242370u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x242378u);
        ctx->pc = 0x242374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242370u;
        // 0x242374: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x242370u, 0x242378u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x242378u;
label_242378:
    // 0x242378: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x242378u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_24237c:
    // 0x24237c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x24237cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_242380:
    // 0x242380: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x242380u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_242384:
    // 0x242384: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x242384u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_242388:
    // 0x242388: 0x40f809  jalr        $v0
label_24238c:
    if (ctx->pc == 0x24238Cu) {
        ctx->pc = 0x24238Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242388u;
        // 0x24238c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x242390u;
        goto label_242390;
    }
    ctx->pc = 0x242388u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x242390u);
        ctx->pc = 0x24238Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242388u;
        // 0x24238c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x242388u, 0x242390u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x242390u;
label_242390:
    // 0x242390: 0x2112021  addu        $a0, $s0, $s1
    ctx->pc = 0x242390u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
label_242394:
    // 0x242394: 0xc08b422  jal         func_22D088
label_242398:
    if (ctx->pc == 0x242398u) {
        ctx->pc = 0x242398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242394u;
        // 0x242398: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24239Cu;
        goto label_24239c;
    }
    ctx->pc = 0x242394u;
    SET_GPR_U32(ctx, 31, 0x24239Cu);
    ctx->pc = 0x242398u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x242394u;
    // 0x242398: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22D088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22D088u, 0x242394u, 0x24239Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24239Cu;
label_24239c:
    // 0x24239c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x24239cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2423a0:
    // 0x2423a0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2423a0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2423a4:
    // 0x2423a4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2423a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2423a8:
    // 0x2423a8: 0x3e00008  jr          $ra
label_2423ac:
    if (ctx->pc == 0x2423ACu) {
        ctx->pc = 0x2423ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2423A8u;
        // 0x2423ac: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2423B0u;
        goto label_fallthrough_0x2423a8;
    }
    ctx->pc = 0x2423A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2423ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2423A8u;
        // 0x2423ac: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2423A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2423a8:
    ctx->pc = 0x2423B0u;
}
