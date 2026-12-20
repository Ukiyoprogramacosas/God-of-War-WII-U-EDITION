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

// Function: func_00297180
// Address: 0x297180 - 0x2971c0
void func_00297180_0x297180(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00297180_0x297180");
#endif

    switch (ctx->pc) {
        case 0x2971a8u: goto label_2971a8;
        default: break;
    }

    ctx->pc = 0x297180u;

    // 0x297180: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x297180u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x297184: 0xe0282d  daddu       $a1, $a3, $zero
    ctx->pc = 0x297184u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x297188: 0x3c048000  lui         $a0, 0x8000
    ctx->pc = 0x297188u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32768 << 16));
    // 0x29718c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x29718cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x297190: 0x34840008  ori         $a0, $a0, 0x8
    ctx->pc = 0x297190u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)8);
    // 0x297194: 0x24060040  addiu       $a2, $zero, 0x40
    ctx->pc = 0x297194u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x297198: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x297198u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29719c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x29719cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2971a0: 0xc0a5a84  jal         func_296A10
    ctx->pc = 0x2971A0u;
    SET_GPR_U32(ctx, 31, 0x2971A8u);
    ctx->pc = 0x2971A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2971A0u;
    // 0x2971a4: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x296A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x296A10u, 0x2971A0u, 0x2971A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2971A8u;
label_2971a8:
    // 0x2971a8: 0x24030800  addiu       $v1, $zero, 0x800
    ctx->pc = 0x2971a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    // 0x2971ac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2971acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2971b0: 0x2180b  movn        $v1, $zero, $v0
    ctx->pc = 0x2971b0u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
    // 0x2971b4: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x2971b4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2971b8: 0x3e00008  jr          $ra
    ctx->pc = 0x2971B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2971BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2971B8u;
        // 0x2971bc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2971B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2971C0u;
}
