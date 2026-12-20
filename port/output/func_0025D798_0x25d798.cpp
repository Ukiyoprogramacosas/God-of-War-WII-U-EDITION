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

// Function: func_0025D798
// Address: 0x25d798 - 0x25d800
void func_0025D798_0x25d798(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0025D798_0x25d798");
#endif

    switch (ctx->pc) {
        case 0x25d7b0u: goto label_25d7b0;
        case 0x25d7c0u: goto label_25d7c0;
        case 0x25d7d0u: goto label_25d7d0;
        default: break;
    }

    ctx->pc = 0x25d798u;

    // 0x25d798: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x25d798u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x25d79c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x25d79cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x25d7a0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x25d7a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x25d7a4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x25d7a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x25d7a8: 0xc04f824  jal         func_13E090
    ctx->pc = 0x25D7A8u;
    SET_GPR_U32(ctx, 31, 0x25D7B0u);
    ctx->pc = 0x25D7ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25D7A8u;
    // 0x25d7ac: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E090u, 0x25D7A8u, 0x25D7B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25D7B0u;
label_25d7b0:
    // 0x25d7b0: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x25d7b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x25d7b4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x25d7b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25d7b8: 0xc04f71e  jal         func_13DC78
    ctx->pc = 0x25D7B8u;
    SET_GPR_U32(ctx, 31, 0x25D7C0u);
    ctx->pc = 0x25D7BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25D7B8u;
    // 0x25d7bc: 0x240500d0  addiu       $a1, $zero, 0xD0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 208));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DC78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DC78u, 0x25D7B8u, 0x25D7C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25D7C0u;
label_25d7c0:
    // 0x25d7c0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x25d7c0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25d7c4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x25d7c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25d7c8: 0xc048738  jal         func_121CE0
    ctx->pc = 0x25D7C8u;
    SET_GPR_U32(ctx, 31, 0x25D7D0u);
    ctx->pc = 0x25D7CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25D7C8u;
    // 0x25d7cc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x121CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x121CE0u, 0x25D7C8u, 0x25D7D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25D7D0u;
label_25d7d0:
    // 0x25d7d0: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x25d7d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x25d7d4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x25d7d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x25d7d8: 0x244237b0  addiu       $v0, $v0, 0x37B0
    ctx->pc = 0x25d7d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 14256));
    // 0x25d7dc: 0xae0300c8  sw          $v1, 0xC8($s0)
    ctx->pc = 0x25d7dcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 200), GPR_U32(ctx, 3));
    // 0x25d7e0: 0xae020078  sw          $v0, 0x78($s0)
    ctx->pc = 0x25d7e0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 120), GPR_U32(ctx, 2));
    // 0x25d7e4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x25d7e4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25d7e8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x25d7e8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25d7ec: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x25d7ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x25d7f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x25d7f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25d7f4: 0x3e00008  jr          $ra
    ctx->pc = 0x25D7F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25D7F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D7F4u;
        // 0x25d7f8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25D7F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25D7FCu;
    // 0x25d7fc: 0x0  nop
    ctx->pc = 0x25d7fcu;
    // NOP
    ctx->pc = 0x25d800u;
}
