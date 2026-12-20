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

// Function: func_0022BDC8
// Address: 0x22bdc8 - 0x22be00
void func_0022BDC8_0x22bdc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0022BDC8_0x22bdc8");
#endif

    switch (ctx->pc) {
        case 0x22bdd8u: goto label_22bdd8;
        case 0x22bde8u: goto label_22bde8;
        case 0x22bdf0u: goto label_22bdf0;
        default: break;
    }

    ctx->pc = 0x22bdc8u;

    // 0x22bdc8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x22bdc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x22bdcc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x22bdccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x22bdd0: 0xc04f824  jal         func_13E090
    ctx->pc = 0x22BDD0u;
    SET_GPR_U32(ctx, 31, 0x22BDD8u);
    ctx->pc = 0x13E090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E090u, 0x22BDD0u, 0x22BDD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22BDD8u;
label_22bdd8:
    // 0x22bdd8: 0x24050230  addiu       $a1, $zero, 0x230
    ctx->pc = 0x22bdd8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 560));
    // 0x22bddc: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x22bddcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x22bde0: 0xc04f71e  jal         func_13DC78
    ctx->pc = 0x22BDE0u;
    SET_GPR_U32(ctx, 31, 0x22BDE8u);
    ctx->pc = 0x22BDE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22BDE0u;
    // 0x22bde4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DC78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DC78u, 0x22BDE0u, 0x22BDE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22BDE8u;
label_22bde8:
    // 0x22bde8: 0xc0913c6  jal         func_244F18
    ctx->pc = 0x22BDE8u;
    SET_GPR_U32(ctx, 31, 0x22BDF0u);
    ctx->pc = 0x22BDECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22BDE8u;
    // 0x22bdec: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x244F18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x244F18u, 0x22BDE8u, 0x22BDF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22BDF0u;
label_22bdf0:
    // 0x22bdf0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x22bdf0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22bdf4: 0x3e00008  jr          $ra
    ctx->pc = 0x22BDF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22BDF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22BDF4u;
        // 0x22bdf8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22BDF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22BDFCu;
    // 0x22bdfc: 0x0  nop
    ctx->pc = 0x22bdfcu;
    // NOP
    ctx->pc = 0x22be00u;
}
