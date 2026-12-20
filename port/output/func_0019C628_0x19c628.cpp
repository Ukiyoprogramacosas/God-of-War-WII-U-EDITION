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

// Function: func_0019C628
// Address: 0x19c628 - 0x19c660
void func_0019C628_0x19c628(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0019C628_0x19c628");
#endif

    switch (ctx->pc) {
        case 0x19c648u: goto label_19c648;
        default: break;
    }

    ctx->pc = 0x19c628u;

    // 0x19c628: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x19c628u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x19c62c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x19c62cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x19c630: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x19c630u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19c634: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x19c634u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x19c638: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x19c638u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x19c63c: 0x8c44cd58  lw          $a0, -0x32A8($v0)
    ctx->pc = 0x19c63cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x29CD58u));
    // 0x19c640: 0xc076cbc  jal         func_1DB2F0
    ctx->pc = 0x19C640u;
    SET_GPR_U32(ctx, 31, 0x19C648u);
    ctx->pc = 0x19C644u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19C640u;
    // 0x19c644: 0x8e050068  lw          $a1, 0x68($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 104)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DB2F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DB2F0u, 0x19C640u, 0x19C648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C648u;
label_19c648:
    // 0x19c648: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x19c648u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x19c64c: 0xa602002a  sh          $v0, 0x2A($s0)
    ctx->pc = 0x19c64cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 42), (uint16_t)GPR_U32(ctx, 2));
    // 0x19c650: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x19c650u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19c654: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x19c654u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19c658: 0x3e00008  jr          $ra
    ctx->pc = 0x19C658u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19C65Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C658u;
        // 0x19c65c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19C658u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19C660u;
}
