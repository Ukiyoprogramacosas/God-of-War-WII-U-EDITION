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

// Function: func_00244830
// Address: 0x244830 - 0x2448e8
void func_00244830_0x244830(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00244830_0x244830");
#endif

    switch (ctx->pc) {
        case 0x244840u: goto label_244840;
        case 0x244850u: goto label_244850;
        case 0x244858u: goto label_244858;
        case 0x244880u: goto label_244880;
        case 0x244890u: goto label_244890;
        case 0x244898u: goto label_244898;
        case 0x2448c0u: goto label_2448c0;
        case 0x2448d0u: goto label_2448d0;
        case 0x2448d8u: goto label_2448d8;
        default: break;
    }

    ctx->pc = 0x244830u;

    // 0x244830: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x244830u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x244834: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x244834u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x244838: 0xc04f824  jal         func_13E090
    ctx->pc = 0x244838u;
    SET_GPR_U32(ctx, 31, 0x244840u);
    ctx->pc = 0x13E090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E090u, 0x244838u, 0x244840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x244840u;
label_244840:
    // 0x244840: 0x24050140  addiu       $a1, $zero, 0x140
    ctx->pc = 0x244840u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 320));
    // 0x244844: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x244844u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x244848: 0xc04f71e  jal         func_13DC78
    ctx->pc = 0x244848u;
    SET_GPR_U32(ctx, 31, 0x244850u);
    ctx->pc = 0x24484Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x244848u;
    // 0x24484c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DC78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DC78u, 0x244848u, 0x244850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x244850u;
label_244850:
    // 0x244850: 0xc0968ce  jal         func_25A338
    ctx->pc = 0x244850u;
    SET_GPR_U32(ctx, 31, 0x244858u);
    ctx->pc = 0x244854u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x244850u;
    // 0x244854: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25A338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25A338u, 0x244850u, 0x244858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x244858u;
label_244858:
    // 0x244858: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x244858u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24485c: 0x3e00008  jr          $ra
    ctx->pc = 0x24485Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x244860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24485Cu;
        // 0x244860: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24485Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x244864u;
    // 0x244864: 0x0  nop
    ctx->pc = 0x244864u;
    // NOP
    // 0x244868: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x244868u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x24486c: 0x0  nop
    ctx->pc = 0x24486cu;
    // NOP
    // 0x244870: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x244870u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x244874: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x244874u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x244878: 0xc04f824  jal         func_13E090
    ctx->pc = 0x244878u;
    SET_GPR_U32(ctx, 31, 0x244880u);
    ctx->pc = 0x13E090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E090u, 0x244878u, 0x244880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x244880u;
label_244880:
    // 0x244880: 0x24050140  addiu       $a1, $zero, 0x140
    ctx->pc = 0x244880u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 320));
    // 0x244884: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x244884u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x244888: 0xc04f71e  jal         func_13DC78
    ctx->pc = 0x244888u;
    SET_GPR_U32(ctx, 31, 0x244890u);
    ctx->pc = 0x24488Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x244888u;
    // 0x24488c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DC78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DC78u, 0x244888u, 0x244890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x244890u;
label_244890:
    // 0x244890: 0xc0968e8  jal         func_25A3A0
    ctx->pc = 0x244890u;
    SET_GPR_U32(ctx, 31, 0x244898u);
    ctx->pc = 0x244894u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x244890u;
    // 0x244894: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25A3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25A3A0u, 0x244890u, 0x244898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x244898u;
label_244898:
    // 0x244898: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x244898u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24489c: 0x3e00008  jr          $ra
    ctx->pc = 0x24489Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2448A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24489Cu;
        // 0x2448a0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24489Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2448A4u;
    // 0x2448a4: 0x0  nop
    ctx->pc = 0x2448a4u;
    // NOP
    // 0x2448a8: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x2448a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x2448ac: 0x0  nop
    ctx->pc = 0x2448acu;
    // NOP
    // 0x2448b0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2448b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2448b4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2448b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2448b8: 0xc04f824  jal         func_13E090
    ctx->pc = 0x2448B8u;
    SET_GPR_U32(ctx, 31, 0x2448C0u);
    ctx->pc = 0x13E090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E090u, 0x2448B8u, 0x2448C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2448C0u;
label_2448c0:
    // 0x2448c0: 0x240500b0  addiu       $a1, $zero, 0xB0
    ctx->pc = 0x2448c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 176));
    // 0x2448c4: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x2448c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x2448c8: 0xc04f71e  jal         func_13DC78
    ctx->pc = 0x2448C8u;
    SET_GPR_U32(ctx, 31, 0x2448D0u);
    ctx->pc = 0x2448CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2448C8u;
    // 0x2448cc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DC78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DC78u, 0x2448C8u, 0x2448D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2448D0u;
label_2448d0:
    // 0x2448d0: 0xc096902  jal         func_25A408
    ctx->pc = 0x2448D0u;
    SET_GPR_U32(ctx, 31, 0x2448D8u);
    ctx->pc = 0x2448D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2448D0u;
    // 0x2448d4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25A408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25A408u, 0x2448D0u, 0x2448D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2448D8u;
label_2448d8:
    // 0x2448d8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2448d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2448dc: 0x3e00008  jr          $ra
    ctx->pc = 0x2448DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2448E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2448DCu;
        // 0x2448e0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2448DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2448E4u;
    // 0x2448e4: 0x0  nop
    ctx->pc = 0x2448e4u;
    // NOP
    ctx->pc = 0x2448e8u;
}
