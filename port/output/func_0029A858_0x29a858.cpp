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

// Function: func_0029A858
// Address: 0x29a858 - 0x29a890
void func_0029A858_0x29a858(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0029A858_0x29a858");
#endif

    switch (ctx->pc) {
        case 0x29a880u: goto label_29a880;
        default: break;
    }

    ctx->pc = 0x29a858u;

    // 0x29a858: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x29a858u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x29a85c: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x29a85cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29a860: 0x30c6ffff  andi        $a2, $a2, 0xFFFF
    ctx->pc = 0x29a860u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
    // 0x29a864: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x29a864u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
    // 0x29a868: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x29a868u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x29a86c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x29a86cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29a870: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x29a870u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x29a874: 0x2404fffb  addiu       $a0, $zero, -0x5
    ctx->pc = 0x29a874u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x29a878: 0xc0a5014  jal         func_294050
    ctx->pc = 0x29A878u;
    SET_GPR_U32(ctx, 31, 0x29A880u);
    ctx->pc = 0x29A87Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29A878u;
    // 0x29a87c: 0xafa60008  sw          $a2, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x294050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x294050u, 0x29A878u, 0x29A880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29A880u;
label_29a880:
    // 0x29a880: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x29a880u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x29a884: 0x3e00008  jr          $ra
    ctx->pc = 0x29A884u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x29A888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29A884u;
        // 0x29a888: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x29A884u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x29A88Cu;
    // 0x29a88c: 0x0  nop
    ctx->pc = 0x29a88cu;
    // NOP
    ctx->pc = 0x29a890u;
}
