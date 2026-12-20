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

// Function: func_001AF0A8
// Address: 0x1af0a8 - 0x1af120
void func_001AF0A8_0x1af0a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001AF0A8_0x1af0a8");
#endif

    switch (ctx->pc) {
        case 0x1af0c8u: goto label_1af0c8;
        case 0x1af0d4u: goto label_1af0d4;
        case 0x1af0e0u: goto label_1af0e0;
        case 0x1af0ecu: goto label_1af0ec;
        case 0x1af0f8u: goto label_1af0f8;
        case 0x1af104u: goto label_1af104;
        default: break;
    }

    ctx->pc = 0x1af0a8u;

    // 0x1af0a8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1af0a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1af0ac: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x1af0acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1af0b0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x1af0b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x1af0b4: 0x3c100030  lui         $s0, 0x30
    ctx->pc = 0x1af0b4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)48 << 16));
    // 0x1af0b8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1af0b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1af0bc: 0x261025d4  addiu       $s0, $s0, 0x25D4
    ctx->pc = 0x1af0bcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 9684));
    // 0x1af0c0: 0xc08b46e  jal         func_22D1B8
    ctx->pc = 0x1AF0C0u;
    SET_GPR_U32(ctx, 31, 0x1AF0C8u);
    ctx->pc = 0x1AF0C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AF0C0u;
    // 0x1af0c4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22D1B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22D1B8u, 0x1AF0C0u, 0x1AF0C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AF0C8u;
label_1af0c8:
    // 0x1af0c8: 0x26040004  addiu       $a0, $s0, 0x4
    ctx->pc = 0x1af0c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x1af0cc: 0xc08b46e  jal         func_22D1B8
    ctx->pc = 0x1AF0CCu;
    SET_GPR_U32(ctx, 31, 0x1AF0D4u);
    ctx->pc = 0x1AF0D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AF0CCu;
    // 0x1af0d0: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22D1B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22D1B8u, 0x1AF0CCu, 0x1AF0D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AF0D4u;
label_1af0d4:
    // 0x1af0d4: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x1af0d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x1af0d8: 0xc08b46e  jal         func_22D1B8
    ctx->pc = 0x1AF0D8u;
    SET_GPR_U32(ctx, 31, 0x1AF0E0u);
    ctx->pc = 0x1AF0DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AF0D8u;
    // 0x1af0dc: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22D1B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22D1B8u, 0x1AF0D8u, 0x1AF0E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AF0E0u;
label_1af0e0:
    // 0x1af0e0: 0x2604000c  addiu       $a0, $s0, 0xC
    ctx->pc = 0x1af0e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    // 0x1af0e4: 0xc08b46e  jal         func_22D1B8
    ctx->pc = 0x1AF0E4u;
    SET_GPR_U32(ctx, 31, 0x1AF0ECu);
    ctx->pc = 0x1AF0E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AF0E4u;
    // 0x1af0e8: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22D1B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22D1B8u, 0x1AF0E4u, 0x1AF0ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AF0ECu;
label_1af0ec:
    // 0x1af0ec: 0x26040010  addiu       $a0, $s0, 0x10
    ctx->pc = 0x1af0ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x1af0f0: 0xc08b46e  jal         func_22D1B8
    ctx->pc = 0x1AF0F0u;
    SET_GPR_U32(ctx, 31, 0x1AF0F8u);
    ctx->pc = 0x1AF0F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AF0F0u;
    // 0x1af0f4: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22D1B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22D1B8u, 0x1AF0F0u, 0x1AF0F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AF0F8u;
label_1af0f8:
    // 0x1af0f8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1af0f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1af0fc: 0xc08b46e  jal         func_22D1B8
    ctx->pc = 0x1AF0FCu;
    SET_GPR_U32(ctx, 31, 0x1AF104u);
    ctx->pc = 0x1AF100u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AF0FCu;
    // 0x1af100: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22D1B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22D1B8u, 0x1AF0FCu, 0x1AF104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AF104u;
label_1af104:
    // 0x1af104: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x1af104u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1af108: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1af108u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1af10c: 0xae020014  sw          $v0, 0x14($s0)
    ctx->pc = 0x1af10cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
    // 0x1af110: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x1af110u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1af114: 0x3e00008  jr          $ra
    ctx->pc = 0x1AF114u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1AF118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AF114u;
        // 0x1af118: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AF114u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1AF11Cu;
    // 0x1af11c: 0x0  nop
    ctx->pc = 0x1af11cu;
    // NOP
    ctx->pc = 0x1af120u;
}
