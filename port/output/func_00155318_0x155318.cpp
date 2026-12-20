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

// Function: func_00155318
// Address: 0x155318 - 0x1553a0
void func_00155318_0x155318(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00155318_0x155318");
#endif

    switch (ctx->pc) {
        case 0x155318u: goto label_155318;
        case 0x15531cu: goto label_15531c;
        case 0x155320u: goto label_155320;
        case 0x155324u: goto label_155324;
        case 0x155328u: goto label_155328;
        case 0x15532cu: goto label_15532c;
        case 0x155330u: goto label_155330;
        case 0x155334u: goto label_155334;
        case 0x155338u: goto label_155338;
        case 0x15533cu: goto label_15533c;
        case 0x155340u: goto label_155340;
        case 0x155344u: goto label_155344;
        case 0x155348u: goto label_155348;
        case 0x15534cu: goto label_15534c;
        case 0x155350u: goto label_155350;
        case 0x155354u: goto label_155354;
        case 0x155358u: goto label_155358;
        case 0x15535cu: goto label_15535c;
        case 0x155360u: goto label_155360;
        case 0x155364u: goto label_155364;
        case 0x155368u: goto label_155368;
        case 0x15536cu: goto label_15536c;
        case 0x155370u: goto label_155370;
        case 0x155374u: goto label_155374;
        case 0x155378u: goto label_155378;
        case 0x15537cu: goto label_15537c;
        case 0x155380u: goto label_155380;
        case 0x155384u: goto label_155384;
        case 0x155388u: goto label_155388;
        case 0x15538cu: goto label_15538c;
        case 0x155390u: goto label_155390;
        case 0x155394u: goto label_155394;
        case 0x155398u: goto label_155398;
        case 0x15539cu: goto label_15539c;
        default: break;
    }

    ctx->pc = 0x155318u;

label_155318:
    // 0x155318: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x155318u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_15531c:
    // 0x15531c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x15531cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_155320:
    // 0x155320: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x155320u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_155324:
    // 0x155324: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x155324u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_155328:
    // 0x155328: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x155328u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_15532c:
    // 0x15532c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x15532cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_155330:
    // 0x155330: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x155330u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_155334:
    // 0x155334: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x155334u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_155338:
    // 0x155338: 0x8e020020  lw          $v0, 0x20($s0)
    ctx->pc = 0x155338u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_15533c:
    // 0x15533c: 0x84440028  lh          $a0, 0x28($v0)
    ctx->pc = 0x15533cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 40)));
label_155340:
    // 0x155340: 0x8c42002c  lw          $v0, 0x2C($v0)
    ctx->pc = 0x155340u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
label_155344:
    // 0x155344: 0x40f809  jalr        $v0
label_155348:
    if (ctx->pc == 0x155348u) {
        ctx->pc = 0x155348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x155344u;
        // 0x155348: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15534Cu;
        goto label_15534c;
    }
    ctx->pc = 0x155344u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x15534Cu);
        ctx->pc = 0x155348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x155344u;
        // 0x155348: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x155344u, 0x15534Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x15534Cu;
label_15534c:
    // 0x15534c: 0x8e030020  lw          $v1, 0x20($s0)
    ctx->pc = 0x15534cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_155350:
    // 0x155350: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x155350u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_155354:
    // 0x155354: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x155354u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_155358:
    // 0x155358: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x155358u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_15535c:
    // 0x15535c: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x15535cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_155360:
    // 0x155360: 0x40f809  jalr        $v0
label_155364:
    if (ctx->pc == 0x155364u) {
        ctx->pc = 0x155364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x155360u;
        // 0x155364: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x155368u;
        goto label_155368;
    }
    ctx->pc = 0x155360u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x155368u);
        ctx->pc = 0x155364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x155360u;
        // 0x155364: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x155360u, 0x155368u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x155368u;
label_155368:
    // 0x155368: 0xc05d656  jal         func_175958
label_15536c:
    if (ctx->pc == 0x15536Cu) {
        ctx->pc = 0x155370u;
        goto label_155370;
    }
    ctx->pc = 0x155368u;
    SET_GPR_U32(ctx, 31, 0x155370u);
    ctx->pc = 0x175958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175958u, 0x155368u, 0x155370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x155370u;
label_155370:
    // 0x155370: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x155370u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_155374:
    // 0x155374: 0x26450008  addiu       $a1, $s2, 0x8
    ctx->pc = 0x155374u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
label_155378:
    // 0x155378: 0xc05d6c2  jal         func_175B08
label_15537c:
    if (ctx->pc == 0x15537Cu) {
        ctx->pc = 0x15537Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x155378u;
        // 0x15537c: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x155380u;
        goto label_155380;
    }
    ctx->pc = 0x155378u;
    SET_GPR_U32(ctx, 31, 0x155380u);
    ctx->pc = 0x15537Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x155378u;
    // 0x15537c: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x175B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175B08u, 0x155378u, 0x155380u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x155380u;
label_155380:
    // 0x155380: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x155380u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_155384:
    // 0x155384: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x155384u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_155388:
    // 0x155388: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x155388u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_15538c:
    // 0x15538c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x15538cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_155390:
    // 0x155390: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x155390u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_155394:
    // 0x155394: 0xac40c81c  sw          $zero, -0x37E4($v0)
    ctx->pc = 0x155394u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4294952988), GPR_U32(ctx, 0));
label_155398:
    // 0x155398: 0x3e00008  jr          $ra
label_15539c:
    if (ctx->pc == 0x15539Cu) {
        ctx->pc = 0x15539Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x155398u;
        // 0x15539c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1553A0u;
        goto label_fallthrough_0x155398;
    }
    ctx->pc = 0x155398u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15539Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x155398u;
        // 0x15539c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x155398u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x155398:
    ctx->pc = 0x1553A0u;
}
