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

// Function: func_002854B8
// Address: 0x2854b8 - 0x2854e8
void func_002854B8_0x2854b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002854B8_0x2854b8");
#endif

    switch (ctx->pc) {
        case 0x2854ccu: goto label_2854cc;
        default: break;
    }

    ctx->pc = 0x2854b8u;

    // 0x2854b8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2854b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2854bc: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x2854bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x2854c0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2854c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2854c4: 0xc0a25f1  jal         func_2897C4
    ctx->pc = 0x2854C4u;
    SET_GPR_U32(ctx, 31, 0x2854CCu);
    ctx->pc = 0x2854C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2854C4u;
    // 0x2854c8: 0xc0802d  daddu       $s0, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2897C4u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2897C4u, 0x2854C4u, 0x2854CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2854CCu;
label_2854cc:
    // 0x2854cc: 0x2800b  movn        $s0, $zero, $v0
    ctx->pc = 0x2854ccu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
    // 0x2854d0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2854d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2854d4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x2854d4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2854d8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x2854d8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2854dc: 0x3e00008  jr          $ra
    ctx->pc = 0x2854DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2854E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2854DCu;
        // 0x2854e0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2854DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2854E4u;
    // 0x2854e4: 0x0  nop
    ctx->pc = 0x2854e4u;
    // NOP
    ctx->pc = 0x2854e8u;
}
