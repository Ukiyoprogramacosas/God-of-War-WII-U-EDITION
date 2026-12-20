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

// Function: func_0026A840
// Address: 0x26a840 - 0x26a888
void func_0026A840_0x26a840(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0026A840_0x26a840");
#endif

    switch (ctx->pc) {
        case 0x26a85cu: goto label_26a85c;
        default: break;
    }

    ctx->pc = 0x26a840u;

    // 0x26a840: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x26a840u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x26a844: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x26a844u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x26a848: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x26a848u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26a84c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x26a84cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x26a850: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x26a850u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x26a854: 0xc096402  jal         func_259008
    ctx->pc = 0x26A854u;
    SET_GPR_U32(ctx, 31, 0x26A85Cu);
    ctx->pc = 0x26A858u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26A854u;
    // 0x26a858: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x259008u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x259008u, 0x26A854u, 0x26A85Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26A85Cu;
label_26a85c:
    // 0x26a85c: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x26a85cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
    // 0x26a860: 0xae110004  sw          $s1, 0x4($s0)
    ctx->pc = 0x26a860u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 17));
    // 0x26a864: 0x24633cb8  addiu       $v1, $v1, 0x3CB8
    ctx->pc = 0x26a864u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 15544));
    // 0x26a868: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x26a868u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26a86c: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x26a86cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x26a870: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x26a870u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x26a874: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x26a874u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x26a878: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x26a878u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x26a87c: 0x3e00008  jr          $ra
    ctx->pc = 0x26A87Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26A880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26A87Cu;
        // 0x26a880: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26A87Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26A884u;
    // 0x26a884: 0x0  nop
    ctx->pc = 0x26a884u;
    // NOP
    ctx->pc = 0x26a888u;
}
