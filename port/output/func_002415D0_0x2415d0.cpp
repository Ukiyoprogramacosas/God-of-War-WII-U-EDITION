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

// Function: func_002415D0
// Address: 0x2415d0 - 0x241640
void func_002415D0_0x2415d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002415D0_0x2415d0");
#endif

    switch (ctx->pc) {
        case 0x2415ecu: goto label_2415ec;
        case 0x241614u: goto label_241614;
        case 0x241624u: goto label_241624;
        case 0x241630u: goto label_241630;
        default: break;
    }

    ctx->pc = 0x2415d0u;

    // 0x2415d0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2415d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2415d4: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x2415d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x2415d8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2415d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2415dc: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x2415dcu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2415e0: 0x2442b5d8  addiu       $v0, $v0, -0x4A28
    ctx->pc = 0x2415e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294948312));
    // 0x2415e4: 0xc08ec5c  jal         func_23B170
    ctx->pc = 0x2415E4u;
    SET_GPR_U32(ctx, 31, 0x2415ECu);
    ctx->pc = 0x2415E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2415E4u;
    // 0x2415e8: 0xac620020  sw          $v0, 0x20($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 32), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23B170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23B170u, 0x2415E4u, 0x2415ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2415ECu;
label_2415ec:
    // 0x2415ec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2415ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2415f0: 0x3e00008  jr          $ra
    ctx->pc = 0x2415F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2415F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2415F0u;
        // 0x2415f4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2415F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2415F8u;
    // 0x2415f8: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x2415f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x2415fc: 0x0  nop
    ctx->pc = 0x2415fcu;
    // NOP
    // 0x241600: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x241600u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x241604: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x241604u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x241608: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x241608u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x24160c: 0xc04f824  jal         func_13E090
    ctx->pc = 0x24160Cu;
    SET_GPR_U32(ctx, 31, 0x241614u);
    ctx->pc = 0x241610u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24160Cu;
    // 0x241610: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E090u, 0x24160Cu, 0x241614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x241614u;
label_241614:
    // 0x241614: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x241614u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x241618: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x241618u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24161c: 0xc04f71e  jal         func_13DC78
    ctx->pc = 0x24161Cu;
    SET_GPR_U32(ctx, 31, 0x241624u);
    ctx->pc = 0x241620u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24161Cu;
    // 0x241620: 0x24050160  addiu       $a1, $zero, 0x160 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 352));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DC78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DC78u, 0x24161Cu, 0x241624u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x241624u;
label_241624:
    // 0x241624: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x241624u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x241628: 0xc0588a6  jal         func_162298
    ctx->pc = 0x241628u;
    SET_GPR_U32(ctx, 31, 0x241630u);
    ctx->pc = 0x24162Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x241628u;
    // 0x24162c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x162298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x162298u, 0x241628u, 0x241630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x241630u;
label_241630:
    // 0x241630: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x241630u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x241634: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x241634u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x241638: 0x3e00008  jr          $ra
    ctx->pc = 0x241638u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24163Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241638u;
        // 0x24163c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x241638u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x241640u;
}
