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

// Function: func_00182EE8
// Address: 0x182ee8 - 0x182f28
void func_00182EE8_0x182ee8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00182EE8_0x182ee8");
#endif

    switch (ctx->pc) {
        case 0x182ef8u: goto label_182ef8;
        case 0x182f04u: goto label_182f04;
        case 0x182f0cu: goto label_182f0c;
        case 0x182f1cu: goto label_182f1c;
        default: break;
    }

    ctx->pc = 0x182ee8u;

    // 0x182ee8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x182ee8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x182eec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x182eecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x182ef0: 0xc09e78c  jal         func_279E30
    ctx->pc = 0x182EF0u;
    SET_GPR_U32(ctx, 31, 0x182EF8u);
    ctx->pc = 0x279E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x279E30u, 0x182EF0u, 0x182EF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x182EF8u;
label_182ef8:
    // 0x182ef8: 0x24040200  addiu       $a0, $zero, 0x200
    ctx->pc = 0x182ef8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    // 0x182efc: 0xc09e77c  jal         func_279DF0
    ctx->pc = 0x182EFCu;
    SET_GPR_U32(ctx, 31, 0x182F04u);
    ctx->pc = 0x182F00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x182EFCu;
    // 0x182f00: 0x442025  or          $a0, $v0, $a0 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x279DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x279DF0u, 0x182EFCu, 0x182F04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x182F04u;
label_182f04:
    // 0x182f04: 0xc0a518a  jal         func_294628
    ctx->pc = 0x182F04u;
    SET_GPR_U32(ctx, 31, 0x182F0Cu);
    ctx->pc = 0x182F08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x182F04u;
    // 0x182f08: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x294628u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x294628u, 0x182F04u, 0x182F0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x182F0Cu;
label_182f0c:
    // 0x182f0c: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x182f0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x182f10: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x182f10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x182f14: 0xc0a4e48  jal         func_293920
    ctx->pc = 0x182F14u;
    SET_GPR_U32(ctx, 31, 0x182F1Cu);
    ctx->pc = 0x182F18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x182F14u;
    // 0x182f18: 0x8c45c7c0  lw          $a1, -0x3840($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294952896)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x293920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x293920u, 0x182F14u, 0x182F1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x182F1Cu;
label_182f1c:
    // 0x182f1c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x182f1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x182f20: 0x3e00008  jr          $ra
    ctx->pc = 0x182F20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x182F24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x182F20u;
        // 0x182f24: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x182F20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x182F28u;
}
