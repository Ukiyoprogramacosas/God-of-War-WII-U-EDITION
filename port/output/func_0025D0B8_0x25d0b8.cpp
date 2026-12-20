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

// Function: func_0025D0B8
// Address: 0x25d0b8 - 0x25d0f8
void func_0025D0B8_0x25d0b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0025D0B8_0x25d0b8");
#endif

    switch (ctx->pc) {
        case 0x25d0ccu: goto label_25d0cc;
        case 0x25d0dcu: goto label_25d0dc;
        case 0x25d0e8u: goto label_25d0e8;
        default: break;
    }

    ctx->pc = 0x25d0b8u;

    // 0x25d0b8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x25d0b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x25d0bc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x25d0bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x25d0c0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x25d0c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x25d0c4: 0xc04f824  jal         func_13E090
    ctx->pc = 0x25D0C4u;
    SET_GPR_U32(ctx, 31, 0x25D0CCu);
    ctx->pc = 0x25D0C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25D0C4u;
    // 0x25d0c8: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E090u, 0x25D0C4u, 0x25D0CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25D0CCu;
label_25d0cc:
    // 0x25d0cc: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x25d0ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x25d0d0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x25d0d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25d0d4: 0xc04f71e  jal         func_13DC78
    ctx->pc = 0x25D0D4u;
    SET_GPR_U32(ctx, 31, 0x25D0DCu);
    ctx->pc = 0x25D0D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25D0D4u;
    // 0x25d0d8: 0x24050070  addiu       $a1, $zero, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DC78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DC78u, 0x25D0D4u, 0x25D0DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25D0DCu;
label_25d0dc:
    // 0x25d0dc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x25d0dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25d0e0: 0xc04b744  jal         func_12DD10
    ctx->pc = 0x25D0E0u;
    SET_GPR_U32(ctx, 31, 0x25D0E8u);
    ctx->pc = 0x25D0E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25D0E0u;
    // 0x25d0e4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12DD10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12DD10u, 0x25D0E0u, 0x25D0E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25D0E8u;
label_25d0e8:
    // 0x25d0e8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x25d0e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25d0ec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x25d0ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25d0f0: 0x3e00008  jr          $ra
    ctx->pc = 0x25D0F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25D0F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D0F0u;
        // 0x25d0f4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25D0F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25D0F8u;
}
