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

// Function: func_0014B0C8
// Address: 0x14b0c8 - 0x14b108
void func_0014B0C8_0x14b0c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0014B0C8_0x14b0c8");
#endif

    switch (ctx->pc) {
        case 0x14b0dcu: goto label_14b0dc;
        case 0x14b0ecu: goto label_14b0ec;
        case 0x14b0f8u: goto label_14b0f8;
        default: break;
    }

    ctx->pc = 0x14b0c8u;

    // 0x14b0c8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x14b0c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x14b0cc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x14b0ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x14b0d0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x14b0d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x14b0d4: 0xc04f824  jal         func_13E090
    ctx->pc = 0x14B0D4u;
    SET_GPR_U32(ctx, 31, 0x14B0DCu);
    ctx->pc = 0x14B0D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14B0D4u;
    // 0x14b0d8: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E090u, 0x14B0D4u, 0x14B0DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14B0DCu;
label_14b0dc:
    // 0x14b0dc: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x14b0dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x14b0e0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x14b0e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14b0e4: 0xc04f71e  jal         func_13DC78
    ctx->pc = 0x14B0E4u;
    SET_GPR_U32(ctx, 31, 0x14B0ECu);
    ctx->pc = 0x14B0E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14B0E4u;
    // 0x14b0e8: 0x24050100  addiu       $a1, $zero, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DC78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DC78u, 0x14B0E4u, 0x14B0ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14B0ECu;
label_14b0ec:
    // 0x14b0ec: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x14b0ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14b0f0: 0xc0528a4  jal         func_14A290
    ctx->pc = 0x14B0F0u;
    SET_GPR_U32(ctx, 31, 0x14B0F8u);
    ctx->pc = 0x14B0F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14B0F0u;
    // 0x14b0f4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14A290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14A290u, 0x14B0F0u, 0x14B0F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14B0F8u;
label_14b0f8:
    // 0x14b0f8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x14b0f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x14b0fc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x14b0fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x14b100: 0x3e00008  jr          $ra
    ctx->pc = 0x14B100u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x14B104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14B100u;
        // 0x14b104: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14B100u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14B108u;
}
