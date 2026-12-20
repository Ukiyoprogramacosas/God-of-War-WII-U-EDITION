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

// Function: func_0011C288
// Address: 0x11c288 - 0x11c2e0
void func_0011C288_0x11c288(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0011C288_0x11c288");
#endif

    switch (ctx->pc) {
        case 0x11c29cu: goto label_11c29c;
        case 0x11c2ccu: goto label_11c2cc;
        default: break;
    }

    ctx->pc = 0x11c288u;

    // 0x11c288: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x11c288u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x11c28c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x11c28cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x11c290: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x11c290u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x11c294: 0xc046ff8  jal         func_11BFE0
    ctx->pc = 0x11C294u;
    SET_GPR_U32(ctx, 31, 0x11C29Cu);
    ctx->pc = 0x11C298u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11C294u;
    // 0x11c298: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11BFE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11BFE0u, 0x11C294u, 0x11C29Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11C29Cu;
label_11c29c:
    // 0x11c29c: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x11c29cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x11c2a0: 0xae000034  sw          $zero, 0x34($s0)
    ctx->pc = 0x11c2a0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 0));
    // 0x11c2a4: 0x2442e958  addiu       $v0, $v0, -0x16A8
    ctx->pc = 0x11c2a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961496));
    // 0x11c2a8: 0xae000030  sw          $zero, 0x30($s0)
    ctx->pc = 0x11c2a8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 0));
    // 0x11c2ac: 0xae02002c  sw          $v0, 0x2C($s0)
    ctx->pc = 0x11c2acu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 2));
    // 0x11c2b0: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x11c2b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
    // 0x11c2b4: 0x8c42e84c  lw          $v0, -0x17B4($v0)
    ctx->pc = 0x11c2b4u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x32E84Cu));
    // 0x11c2b8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x11c2b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11c2bc: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x11c2bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x11c2c0: 0x8c4200d8  lw          $v0, 0xD8($v0)
    ctx->pc = 0x11c2c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 216)));
    // 0x11c2c4: 0xc0470b8  jal         func_11C2E0
    ctx->pc = 0x11C2C4u;
    SET_GPR_U32(ctx, 31, 0x11C2CCu);
    ctx->pc = 0x11C2C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11C2C4u;
    // 0x11c2c8: 0xae020018  sw          $v0, 0x18($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11C2E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11C2E0u, 0x11C2C4u, 0x11C2CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11C2CCu;
label_11c2cc:
    // 0x11c2cc: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x11c2ccu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11c2d0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x11c2d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x11c2d4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x11c2d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x11c2d8: 0x3e00008  jr          $ra
    ctx->pc = 0x11C2D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11C2DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C2D8u;
        // 0x11c2dc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11C2D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11C2E0u;
}
