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

// Function: func_00227788
// Address: 0x227788 - 0x2277e0
void func_00227788_0x227788(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00227788_0x227788");
#endif

    switch (ctx->pc) {
        case 0x22779cu: goto label_22779c;
        case 0x2277a4u: goto label_2277a4;
        case 0x2277c8u: goto label_2277c8;
        default: break;
    }

    ctx->pc = 0x227788u;

    // 0x227788: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x227788u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x22778c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x22778cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x227790: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x227790u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x227794: 0xc089a7e  jal         func_2269F8
    ctx->pc = 0x227794u;
    SET_GPR_U32(ctx, 31, 0x22779Cu);
    ctx->pc = 0x227798u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x227794u;
    // 0x227798: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2269F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2269F8u, 0x227794u, 0x22779Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22779Cu;
label_22779c:
    // 0x22779c: 0xc08eb96  jal         func_23AE58
    ctx->pc = 0x22779Cu;
    SET_GPR_U32(ctx, 31, 0x2277A4u);
    ctx->pc = 0x2277A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22779Cu;
    // 0x2277a0: 0x26040010  addiu       $a0, $s0, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23AE58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23AE58u, 0x22779Cu, 0x2277A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2277A4u;
label_2277a4:
    // 0x2277a4: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x2277a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x2277a8: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x2277a8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
    // 0x2277ac: 0x2442a308  addiu       $v0, $v0, -0x5CF8
    ctx->pc = 0x2277acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943496));
    // 0x2277b0: 0x2463a2d8  addiu       $v1, $v1, -0x5D28
    ctx->pc = 0x2277b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294943448));
    // 0x2277b4: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x2277b4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
    // 0x2277b8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2277b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2277bc: 0xae020010  sw          $v0, 0x10($s0)
    ctx->pc = 0x2277bcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
    // 0x2277c0: 0xc089d92  jal         func_227648
    ctx->pc = 0x2277C0u;
    SET_GPR_U32(ctx, 31, 0x2277C8u);
    ctx->pc = 0x2277C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2277C0u;
    // 0x2277c4: 0xae030008  sw          $v1, 0x8($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x227648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x227648u, 0x2277C0u, 0x2277C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2277C8u;
label_2277c8:
    // 0x2277c8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x2277c8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2277cc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2277ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2277d0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2277d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2277d4: 0x3e00008  jr          $ra
    ctx->pc = 0x2277D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2277D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2277D4u;
        // 0x2277d8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2277D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2277DCu;
    // 0x2277dc: 0x0  nop
    ctx->pc = 0x2277dcu;
    // NOP
    ctx->pc = 0x2277e0u;
}
