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

// Function: func_002446A8
// Address: 0x2446a8 - 0x2446e0
void func_002446A8_0x2446a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002446A8_0x2446a8");
#endif

    switch (ctx->pc) {
        case 0x2446b8u: goto label_2446b8;
        case 0x2446c8u: goto label_2446c8;
        case 0x2446d0u: goto label_2446d0;
        default: break;
    }

    ctx->pc = 0x2446a8u;

    // 0x2446a8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2446a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2446ac: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2446acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2446b0: 0xc04f824  jal         func_13E090
    ctx->pc = 0x2446B0u;
    SET_GPR_U32(ctx, 31, 0x2446B8u);
    ctx->pc = 0x13E090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E090u, 0x2446B0u, 0x2446B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2446B8u;
label_2446b8:
    // 0x2446b8: 0x240500d0  addiu       $a1, $zero, 0xD0
    ctx->pc = 0x2446b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 208));
    // 0x2446bc: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x2446bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x2446c0: 0xc04f71e  jal         func_13DC78
    ctx->pc = 0x2446C0u;
    SET_GPR_U32(ctx, 31, 0x2446C8u);
    ctx->pc = 0x2446C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2446C0u;
    // 0x2446c4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DC78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DC78u, 0x2446C0u, 0x2446C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2446C8u;
label_2446c8:
    // 0x2446c8: 0xc09680c  jal         func_25A030
    ctx->pc = 0x2446C8u;
    SET_GPR_U32(ctx, 31, 0x2446D0u);
    ctx->pc = 0x2446CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2446C8u;
    // 0x2446cc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25A030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25A030u, 0x2446C8u, 0x2446D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2446D0u;
label_2446d0:
    // 0x2446d0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2446d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2446d4: 0x3e00008  jr          $ra
    ctx->pc = 0x2446D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2446D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2446D4u;
        // 0x2446d8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2446D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2446DCu;
    // 0x2446dc: 0x0  nop
    ctx->pc = 0x2446dcu;
    // NOP
    ctx->pc = 0x2446e0u;
}
