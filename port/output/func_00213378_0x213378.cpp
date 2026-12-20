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

// Function: func_00213378
// Address: 0x213378 - 0x2133f0
void func_00213378_0x213378(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00213378_0x213378");
#endif

    switch (ctx->pc) {
        case 0x213378u: goto label_213378;
        case 0x21337cu: goto label_21337c;
        case 0x213380u: goto label_213380;
        case 0x213384u: goto label_213384;
        case 0x213388u: goto label_213388;
        case 0x21338cu: goto label_21338c;
        case 0x213390u: goto label_213390;
        case 0x213394u: goto label_213394;
        case 0x213398u: goto label_213398;
        case 0x21339cu: goto label_21339c;
        case 0x2133a0u: goto label_2133a0;
        case 0x2133a4u: goto label_2133a4;
        case 0x2133a8u: goto label_2133a8;
        case 0x2133acu: goto label_2133ac;
        case 0x2133b0u: goto label_2133b0;
        case 0x2133b4u: goto label_2133b4;
        case 0x2133b8u: goto label_2133b8;
        case 0x2133bcu: goto label_2133bc;
        case 0x2133c0u: goto label_2133c0;
        case 0x2133c4u: goto label_2133c4;
        case 0x2133c8u: goto label_2133c8;
        case 0x2133ccu: goto label_2133cc;
        case 0x2133d0u: goto label_2133d0;
        case 0x2133d4u: goto label_2133d4;
        case 0x2133d8u: goto label_2133d8;
        case 0x2133dcu: goto label_2133dc;
        case 0x2133e0u: goto label_2133e0;
        case 0x2133e4u: goto label_2133e4;
        case 0x2133e8u: goto label_2133e8;
        case 0x2133ecu: goto label_2133ec;
        default: break;
    }

    ctx->pc = 0x213378u;

label_213378:
    // 0x213378: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x213378u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_21337c:
    // 0x21337c: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x21337cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
label_213380:
    // 0x213380: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x213380u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_213384:
    // 0x213384: 0x24429210  addiu       $v0, $v0, -0x6DF0
    ctx->pc = 0x213384u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939152));
label_213388:
    // 0x213388: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x213388u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_21338c:
    // 0x21338c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x21338cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_213390:
    // 0x213390: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x213390u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_213394:
    // 0x213394: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x213394u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_213398:
    // 0x213398: 0x8e0301e0  lw          $v1, 0x1E0($s0)
    ctx->pc = 0x213398u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 480)));
label_21339c:
    // 0x21339c: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
label_2133a0:
    if (ctx->pc == 0x2133A0u) {
        ctx->pc = 0x2133A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21339Cu;
        // 0x2133a0: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2133A4u;
        goto label_2133a4;
    }
    ctx->pc = 0x21339Cu;
    {
        const bool branch_taken_0x21339c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2133A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21339Cu;
        // 0x2133a0: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21339c) {
            ctx->pc = 0x2133BCu;
            goto label_2133bc;
        }
    }
    ctx->pc = 0x2133A4u;
label_2133a4:
    // 0x2133a4: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x2133a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_2133a8:
    // 0x2133a8: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x2133a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_2133ac:
    // 0x2133ac: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x2133acu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_2133b0:
    // 0x2133b0: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x2133b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_2133b4:
    // 0x2133b4: 0x40f809  jalr        $v0
label_2133b8:
    if (ctx->pc == 0x2133B8u) {
        ctx->pc = 0x2133B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2133B4u;
        // 0x2133b8: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2133BCu;
        goto label_2133bc;
    }
    ctx->pc = 0x2133B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2133BCu);
        ctx->pc = 0x2133B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2133B4u;
        // 0x2133b8: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2133B4u, 0x2133BCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2133BCu;
label_2133bc:
    // 0x2133bc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2133bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2133c0:
    // 0x2133c0: 0xc077a14  jal         func_1DE850
label_2133c4:
    if (ctx->pc == 0x2133C4u) {
        ctx->pc = 0x2133C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2133C0u;
        // 0x2133c4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2133C8u;
        goto label_2133c8;
    }
    ctx->pc = 0x2133C0u;
    SET_GPR_U32(ctx, 31, 0x2133C8u);
    ctx->pc = 0x2133C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2133C0u;
    // 0x2133c4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DE850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DE850u, 0x2133C0u, 0x2133C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2133C8u;
label_2133c8:
    // 0x2133c8: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x2133c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
label_2133cc:
    // 0x2133cc: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_2133d0:
    if (ctx->pc == 0x2133D0u) {
        ctx->pc = 0x2133D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2133CCu;
        // 0x2133d0: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2133D4u;
        goto label_2133d4;
    }
    ctx->pc = 0x2133CCu;
    {
        const bool branch_taken_0x2133cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2133cc) {
            ctx->pc = 0x2133D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2133CCu;
            // 0x2133d0: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2133E0u;
            goto label_2133e0;
        }
    }
    ctx->pc = 0x2133D4u;
label_2133d4:
    // 0x2133d4: 0xc084a6c  jal         func_2129B0
label_2133d8:
    if (ctx->pc == 0x2133D8u) {
        ctx->pc = 0x2133D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2133D4u;
        // 0x2133d8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2133DCu;
        goto label_2133dc;
    }
    ctx->pc = 0x2133D4u;
    SET_GPR_U32(ctx, 31, 0x2133DCu);
    ctx->pc = 0x2133D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2133D4u;
    // 0x2133d8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2129B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2129B0u, 0x2133D4u, 0x2133DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2133DCu;
label_2133dc:
    // 0x2133dc: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x2133dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2133e0:
    // 0x2133e0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2133e0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2133e4:
    // 0x2133e4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2133e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2133e8:
    // 0x2133e8: 0x3e00008  jr          $ra
label_2133ec:
    if (ctx->pc == 0x2133ECu) {
        ctx->pc = 0x2133ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2133E8u;
        // 0x2133ec: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2133F0u;
        goto label_fallthrough_0x2133e8;
    }
    ctx->pc = 0x2133E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2133ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2133E8u;
        // 0x2133ec: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2133E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2133e8:
    ctx->pc = 0x2133F0u;
}
