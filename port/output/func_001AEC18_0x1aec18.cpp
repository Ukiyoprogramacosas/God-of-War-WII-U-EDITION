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

// Function: func_001AEC18
// Address: 0x1aec18 - 0x1aec68
void func_001AEC18_0x1aec18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001AEC18_0x1aec18");
#endif

    ctx->pc = 0x1aec18u;

    // 0x1aec18: 0x8c880018  lw          $t0, 0x18($a0)
    ctx->pc = 0x1aec18u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x1aec1c: 0x3c020030  lui         $v0, 0x30
    ctx->pc = 0x1aec1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48 << 16));
    // 0x1aec20: 0x2442fdcc  addiu       $v0, $v0, -0x234
    ctx->pc = 0x1aec20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966732));
    // 0x1aec24: 0x528c0  sll         $a1, $a1, 3
    ctx->pc = 0x1aec24u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x1aec28: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x1aec28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x1aec2c: 0x840c0  sll         $t0, $t0, 3
    ctx->pc = 0x1aec2cu;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 8), 3));
    // 0x1aec30: 0x1054021  addu        $t0, $t0, $a1
    ctx->pc = 0x1aec30u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 5)));
    // 0x1aec34: 0x3c033fff  lui         $v1, 0x3FFF
    ctx->pc = 0x1aec34u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16383 << 16));
    // 0x1aec38: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x1aec38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x1aec3c: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x1aec3cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x1aec40: 0x3c04c000  lui         $a0, 0xC000
    ctx->pc = 0x1aec40u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)49152 << 16));
    // 0x1aec44: 0xc33024  and         $a2, $a2, $v1
    ctx->pc = 0x1aec44u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & GPR_U64(ctx, 3));
    // 0x1aec48: 0x441024  and         $v0, $v0, $a0
    ctx->pc = 0x1aec48u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    // 0x1aec4c: 0x73f80  sll         $a3, $a3, 30
    ctx->pc = 0x1aec4cu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 30));
    // 0x1aec50: 0x461025  or          $v0, $v0, $a2
    ctx->pc = 0x1aec50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 6));
    // 0x1aec54: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x1aec54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x1aec58: 0x471025  or          $v0, $v0, $a3
    ctx->pc = 0x1aec58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 7));
    // 0x1aec5c: 0x3e00008  jr          $ra
    ctx->pc = 0x1AEC5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1AEC60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AEC5Cu;
        // 0x1aec60: 0xad020004  sw          $v0, 0x4($t0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 8), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AEC5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1AEC64u;
    // 0x1aec64: 0x0  nop
    ctx->pc = 0x1aec64u;
    // NOP
    ctx->pc = 0x1aec68u;
}
