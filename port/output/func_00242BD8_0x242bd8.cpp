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

// Function: func_00242BD8
// Address: 0x242bd8 - 0x242c00
void func_00242BD8_0x242bd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00242BD8_0x242bd8");
#endif

    ctx->pc = 0x242bd8u;

    // 0x242bd8: 0xc4810288  lwc1        $f1, 0x288($a0)
    ctx->pc = 0x242bd8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 648)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x242bdc: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x242bdcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x242be0: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x242be0u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x242be4: 0x0  nop
    ctx->pc = 0x242be4u;
    // NOP
    // 0x242be8: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x242BE8u;
    {
        const bool branch_taken_0x242be8 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x242BECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242BE8u;
        // 0x242bec: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x242be8) {
            ctx->pc = 0x242BF4u;
            goto label_242bf4;
        }
    }
    ctx->pc = 0x242BF0u;
    // 0x242bf0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x242bf0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_242bf4:
    // 0x242bf4: 0x3e00008  jr          $ra
    ctx->pc = 0x242BF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x242BF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x242BFCu;
    // 0x242bfc: 0x0  nop
    ctx->pc = 0x242bfcu;
    // NOP
    ctx->pc = 0x242c00u;
}
