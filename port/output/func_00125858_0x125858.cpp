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

// Function: func_00125858
// Address: 0x125858 - 0x125888
void func_00125858_0x125858(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00125858_0x125858");
#endif

    switch (ctx->pc) {
        case 0x125870u: goto label_125870;
        case 0x125878u: goto label_125878;
        default: break;
    }

    ctx->pc = 0x125858u;

    // 0x125858: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x125858u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x12585c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x12585cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x125860: 0x8c44bdec  lw          $a0, -0x4214($v0)
    ctx->pc = 0x125860u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x29BDECu));
    // 0x125864: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x125864u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x125868: 0xc04f684  jal         func_13DA10
    ctx->pc = 0x125868u;
    SET_GPR_U32(ctx, 31, 0x125870u);
    ctx->pc = 0x13DA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DA10u, 0x125868u, 0x125870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x125870u;
label_125870:
    // 0x125870: 0xc08fbe4  jal         func_23EF90
    ctx->pc = 0x125870u;
    SET_GPR_U32(ctx, 31, 0x125878u);
    ctx->pc = 0x125874u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x125870u;
    // 0x125874: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23EF90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23EF90u, 0x125870u, 0x125878u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x125878u;
label_125878:
    // 0x125878: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x125878u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x12587c: 0x3e00008  jr          $ra
    ctx->pc = 0x12587Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x125880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12587Cu;
        // 0x125880: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12587Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x125884u;
    // 0x125884: 0x0  nop
    ctx->pc = 0x125884u;
    // NOP
    ctx->pc = 0x125888u;
}
