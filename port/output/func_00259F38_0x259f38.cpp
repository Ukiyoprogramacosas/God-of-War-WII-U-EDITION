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

// Function: func_00259F38
// Address: 0x259f38 - 0x259f70
void func_00259F38_0x259f38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00259F38_0x259f38");
#endif

    switch (ctx->pc) {
        case 0x259f4cu: goto label_259f4c;
        default: break;
    }

    ctx->pc = 0x259f38u;

    // 0x259f38: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x259f38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x259f3c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x259f3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x259f40: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x259f40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x259f44: 0xc06a398  jal         func_1A8E60
    ctx->pc = 0x259F44u;
    SET_GPR_U32(ctx, 31, 0x259F4Cu);
    ctx->pc = 0x259F48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259F44u;
    // 0x259f48: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A8E60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A8E60u, 0x259F44u, 0x259F4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259F4Cu;
label_259f4c:
    // 0x259f4c: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x259f4cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
    // 0x259f50: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x259f50u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x259f54: 0x246390d0  addiu       $v1, $v1, -0x6F30
    ctx->pc = 0x259f54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294938832));
    // 0x259f58: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x259f58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x259f5c: 0xae0300a4  sw          $v1, 0xA4($s0)
    ctx->pc = 0x259f5cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 164), GPR_U32(ctx, 3));
    // 0x259f60: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x259f60u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x259f64: 0x3e00008  jr          $ra
    ctx->pc = 0x259F64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x259F68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259F64u;
        // 0x259f68: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x259F64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x259F6Cu;
    // 0x259f6c: 0x0  nop
    ctx->pc = 0x259f6cu;
    // NOP
    ctx->pc = 0x259f70u;
}
