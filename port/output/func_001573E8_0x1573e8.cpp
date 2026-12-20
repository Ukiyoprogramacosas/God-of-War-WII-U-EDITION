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

// Function: func_001573E8
// Address: 0x1573e8 - 0x157458
void func_001573E8_0x1573e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001573E8_0x1573e8");
#endif

    switch (ctx->pc) {
        case 0x15741cu: goto label_15741c;
        case 0x157430u: goto label_157430;
        case 0x157438u: goto label_157438;
        case 0x157444u: goto label_157444;
        default: break;
    }

    ctx->pc = 0x1573e8u;

    // 0x1573e8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1573e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1573ec: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x1573ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x1573f0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x1573f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x1573f4: 0x2442c0d8  addiu       $v0, $v0, -0x3F28
    ctx->pc = 0x1573f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951128));
    // 0x1573f8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1573f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1573fc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1573fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x157400: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x157400u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x157404: 0xae020020  sw          $v0, 0x20($s0)
    ctx->pc = 0x157404u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 2));
    // 0x157408: 0x8e040058  lw          $a0, 0x58($s0)
    ctx->pc = 0x157408u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 88)));
    // 0x15740c: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x15740Cu;
    {
        const bool branch_taken_0x15740c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x157410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15740Cu;
        // 0x157410: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15740c) {
            ctx->pc = 0x15741Cu;
            goto label_15741c;
        }
    }
    ctx->pc = 0x157414u;
    // 0x157414: 0xc04f6e6  jal         func_13DB98
    ctx->pc = 0x157414u;
    SET_GPR_U32(ctx, 31, 0x15741Cu);
    ctx->pc = 0x13DB98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB98u, 0x157414u, 0x15741Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15741Cu;
label_15741c:
    // 0x15741c: 0x8e040050  lw          $a0, 0x50($s0)
    ctx->pc = 0x15741cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 80)));
    // 0x157420: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x157420u;
    {
        const bool branch_taken_0x157420 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x157420) {
            ctx->pc = 0x157430u;
            goto label_157430;
        }
    }
    ctx->pc = 0x157428u;
    // 0x157428: 0xc04f6e6  jal         func_13DB98
    ctx->pc = 0x157428u;
    SET_GPR_U32(ctx, 31, 0x157430u);
    ctx->pc = 0x13DB98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB98u, 0x157428u, 0x157430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x157430u;
label_157430:
    // 0x157430: 0xc04f6ca  jal         func_13DB28
    ctx->pc = 0x157430u;
    SET_GPR_U32(ctx, 31, 0x157438u);
    ctx->pc = 0x157434u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x157430u;
    // 0x157434: 0x8e040064  lw          $a0, 0x64($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 100)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DB28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB28u, 0x157430u, 0x157438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x157438u;
label_157438:
    // 0x157438: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x157438u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15743c: 0xc08ec5c  jal         func_23B170
    ctx->pc = 0x15743Cu;
    SET_GPR_U32(ctx, 31, 0x157444u);
    ctx->pc = 0x157440u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15743Cu;
    // 0x157440: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23B170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23B170u, 0x15743Cu, 0x157444u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x157444u;
label_157444:
    // 0x157444: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x157444u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x157448: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x157448u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x15744c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x15744cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x157450: 0x3e00008  jr          $ra
    ctx->pc = 0x157450u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x157454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x157450u;
        // 0x157454: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x157450u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x157458u;
}
