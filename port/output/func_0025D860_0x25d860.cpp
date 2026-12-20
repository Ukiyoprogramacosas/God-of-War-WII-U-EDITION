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

// Function: func_0025D860
// Address: 0x25d860 - 0x25d8a0
void func_0025D860_0x25d860(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0025D860_0x25d860");
#endif

    switch (ctx->pc) {
        case 0x25d874u: goto label_25d874;
        case 0x25d884u: goto label_25d884;
        case 0x25d890u: goto label_25d890;
        default: break;
    }

    ctx->pc = 0x25d860u;

    // 0x25d860: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x25d860u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x25d864: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x25d864u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x25d868: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x25d868u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x25d86c: 0xc04f824  jal         func_13E090
    ctx->pc = 0x25D86Cu;
    SET_GPR_U32(ctx, 31, 0x25D874u);
    ctx->pc = 0x25D870u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25D86Cu;
    // 0x25d870: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E090u, 0x25D86Cu, 0x25D874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25D874u;
label_25d874:
    // 0x25d874: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x25d874u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x25d878: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x25d878u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25d87c: 0xc04f71e  jal         func_13DC78
    ctx->pc = 0x25D87Cu;
    SET_GPR_U32(ctx, 31, 0x25D884u);
    ctx->pc = 0x25D880u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25D87Cu;
    // 0x25d880: 0x240500d0  addiu       $a1, $zero, 0xD0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 208));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DC78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DC78u, 0x25D87Cu, 0x25D884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25D884u;
label_25d884:
    // 0x25d884: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x25d884u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25d888: 0xc048738  jal         func_121CE0
    ctx->pc = 0x25D888u;
    SET_GPR_U32(ctx, 31, 0x25D890u);
    ctx->pc = 0x25D88Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25D888u;
    // 0x25d88c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x121CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x121CE0u, 0x25D888u, 0x25D890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25D890u;
label_25d890:
    // 0x25d890: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x25d890u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25d894: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x25d894u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25d898: 0x3e00008  jr          $ra
    ctx->pc = 0x25D898u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25D89Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D898u;
        // 0x25d89c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25D898u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25D8A0u;
}
