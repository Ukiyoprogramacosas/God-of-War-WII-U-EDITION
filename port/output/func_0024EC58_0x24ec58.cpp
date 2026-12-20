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

// Function: func_0024EC58
// Address: 0x24ec58 - 0x24ec90
void func_0024EC58_0x24ec58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0024EC58_0x24ec58");
#endif

    ctx->pc = 0x24ec58u;

    // 0x24ec58: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x24ec58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x24ec5c: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x24ec5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x24ec60: 0x4400005  bltz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x24EC60u;
    {
        const bool branch_taken_0x24ec60 = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x24EC64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24EC60u;
        // 0x24ec64: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24ec60) {
            ctx->pc = 0x24EC78u;
            goto label_24ec78;
        }
    }
    ctx->pc = 0x24EC68u;
    // 0x24ec68: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x24ec68u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x24ec6c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x24ec6cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x24ec70: 0x3e00008  jr          $ra
    ctx->pc = 0x24EC70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24EC70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24EC78u;
label_24ec78:
    // 0x24ec78: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x24ec78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x24ec7c: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x24ec7cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x24ec80: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x24ec80u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x24ec84: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x24ec84u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x24ec88: 0x3e00008  jr          $ra
    ctx->pc = 0x24EC88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24EC8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24EC88u;
        // 0x24ec8c: 0x46000000  add.s       $f0, $f0, $f0 (Delay Slot)
        ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24EC88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24EC90u;
}
