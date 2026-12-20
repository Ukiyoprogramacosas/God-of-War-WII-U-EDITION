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

// Function: func_00230888
// Address: 0x230888 - 0x2308c0
void func_00230888_0x230888(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00230888_0x230888");
#endif

    switch (ctx->pc) {
        case 0x230898u: goto label_230898;
        case 0x2308a8u: goto label_2308a8;
        case 0x2308b0u: goto label_2308b0;
        default: break;
    }

    ctx->pc = 0x230888u;

    // 0x230888: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x230888u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x23088c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x23088cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x230890: 0xc04f824  jal         func_13E090
    ctx->pc = 0x230890u;
    SET_GPR_U32(ctx, 31, 0x230898u);
    ctx->pc = 0x13E090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E090u, 0x230890u, 0x230898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x230898u;
label_230898:
    // 0x230898: 0x2405001c  addiu       $a1, $zero, 0x1C
    ctx->pc = 0x230898u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x23089c: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x23089cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x2308a0: 0xc04f71e  jal         func_13DC78
    ctx->pc = 0x2308A0u;
    SET_GPR_U32(ctx, 31, 0x2308A8u);
    ctx->pc = 0x2308A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2308A0u;
    // 0x2308a4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DC78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DC78u, 0x2308A0u, 0x2308A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2308A8u;
label_2308a8:
    // 0x2308a8: 0xc0915be  jal         func_2456F8
    ctx->pc = 0x2308A8u;
    SET_GPR_U32(ctx, 31, 0x2308B0u);
    ctx->pc = 0x2308ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2308A8u;
    // 0x2308ac: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2456F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2456F8u, 0x2308A8u, 0x2308B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2308B0u;
label_2308b0:
    // 0x2308b0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2308b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2308b4: 0x3e00008  jr          $ra
    ctx->pc = 0x2308B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2308B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2308B4u;
        // 0x2308b8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2308B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2308BCu;
    // 0x2308bc: 0x0  nop
    ctx->pc = 0x2308bcu;
    // NOP
    ctx->pc = 0x2308c0u;
}
