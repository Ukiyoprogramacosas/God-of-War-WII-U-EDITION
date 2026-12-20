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

// Function: func_00230938
// Address: 0x230938 - 0x230970
void func_00230938_0x230938(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00230938_0x230938");
#endif

    switch (ctx->pc) {
        case 0x230948u: goto label_230948;
        case 0x230958u: goto label_230958;
        case 0x230960u: goto label_230960;
        default: break;
    }

    ctx->pc = 0x230938u;

    // 0x230938: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x230938u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x23093c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x23093cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x230940: 0xc04f824  jal         func_13E090
    ctx->pc = 0x230940u;
    SET_GPR_U32(ctx, 31, 0x230948u);
    ctx->pc = 0x13E090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E090u, 0x230940u, 0x230948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x230948u;
label_230948:
    // 0x230948: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x230948u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x23094c: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x23094cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x230950: 0xc04f71e  jal         func_13DC78
    ctx->pc = 0x230950u;
    SET_GPR_U32(ctx, 31, 0x230958u);
    ctx->pc = 0x230954u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x230950u;
    // 0x230954: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DC78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DC78u, 0x230950u, 0x230958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x230958u;
label_230958:
    // 0x230958: 0xc0915ea  jal         func_2457A8
    ctx->pc = 0x230958u;
    SET_GPR_U32(ctx, 31, 0x230960u);
    ctx->pc = 0x23095Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x230958u;
    // 0x23095c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2457A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2457A8u, 0x230958u, 0x230960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x230960u;
label_230960:
    // 0x230960: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x230960u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x230964: 0x3e00008  jr          $ra
    ctx->pc = 0x230964u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x230968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230964u;
        // 0x230968: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x230964u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23096Cu;
    // 0x23096c: 0x0  nop
    ctx->pc = 0x23096cu;
    // NOP
    ctx->pc = 0x230970u;
}
