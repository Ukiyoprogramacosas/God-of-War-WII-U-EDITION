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

// Function: func_001FD6B8
// Address: 0x1fd6b8 - 0x1fd6f8
void func_001FD6B8_0x1fd6b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001FD6B8_0x1fd6b8");
#endif

    switch (ctx->pc) {
        case 0x1fd6ccu: goto label_1fd6cc;
        default: break;
    }

    ctx->pc = 0x1fd6b8u;

    // 0x1fd6b8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1fd6b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1fd6bc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1fd6bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1fd6c0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1fd6c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1fd6c4: 0xc07f4c8  jal         func_1FD320
    ctx->pc = 0x1FD6C4u;
    SET_GPR_U32(ctx, 31, 0x1FD6CCu);
    ctx->pc = 0x1FD6C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FD6C4u;
    // 0x1fd6c8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD320u, 0x1FD6C4u, 0x1FD6CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD6CCu;
label_1fd6cc:
    // 0x1fd6cc: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x1fd6ccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
    // 0x1fd6d0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1fd6d0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fd6d4: 0x246396b0  addiu       $v1, $v1, -0x6950
    ctx->pc = 0x1fd6d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294940336));
    // 0x1fd6d8: 0xae000020  sw          $zero, 0x20($s0)
    ctx->pc = 0x1fd6d8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 0));
    // 0x1fd6dc: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x1fd6dcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
    // 0x1fd6e0: 0xae000024  sw          $zero, 0x24($s0)
    ctx->pc = 0x1fd6e0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 0));
    // 0x1fd6e4: 0xae000030  sw          $zero, 0x30($s0)
    ctx->pc = 0x1fd6e4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 0));
    // 0x1fd6e8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1fd6e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1fd6ec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1fd6ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1fd6f0: 0x3e00008  jr          $ra
    ctx->pc = 0x1FD6F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1FD6F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD6F0u;
        // 0x1fd6f4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FD6F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FD6F8u;
}
