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

// Function: func_002446E0
// Address: 0x2446e0 - 0x244718
void func_002446E0_0x2446e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002446E0_0x2446e0");
#endif

    switch (ctx->pc) {
        case 0x2446f0u: goto label_2446f0;
        case 0x244700u: goto label_244700;
        case 0x244708u: goto label_244708;
        default: break;
    }

    ctx->pc = 0x2446e0u;

    // 0x2446e0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2446e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2446e4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2446e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2446e8: 0xc04f824  jal         func_13E090
    ctx->pc = 0x2446E8u;
    SET_GPR_U32(ctx, 31, 0x2446F0u);
    ctx->pc = 0x13E090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E090u, 0x2446E8u, 0x2446F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2446F0u;
label_2446f0:
    // 0x2446f0: 0x240500f0  addiu       $a1, $zero, 0xF0
    ctx->pc = 0x2446f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 240));
    // 0x2446f4: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x2446f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x2446f8: 0xc04f71e  jal         func_13DC78
    ctx->pc = 0x2446F8u;
    SET_GPR_U32(ctx, 31, 0x244700u);
    ctx->pc = 0x2446FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2446F8u;
    // 0x2446fc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DC78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DC78u, 0x2446F8u, 0x244700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x244700u;
label_244700:
    // 0x244700: 0xc096822  jal         func_25A088
    ctx->pc = 0x244700u;
    SET_GPR_U32(ctx, 31, 0x244708u);
    ctx->pc = 0x244704u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x244700u;
    // 0x244704: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25A088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25A088u, 0x244700u, 0x244708u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x244708u;
label_244708:
    // 0x244708: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x244708u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24470c: 0x3e00008  jr          $ra
    ctx->pc = 0x24470Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x244710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24470Cu;
        // 0x244710: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24470Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x244714u;
    // 0x244714: 0x0  nop
    ctx->pc = 0x244714u;
    // NOP
    ctx->pc = 0x244718u;
}
