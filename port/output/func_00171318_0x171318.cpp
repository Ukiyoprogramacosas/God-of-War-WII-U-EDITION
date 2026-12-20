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

// Function: func_00171318
// Address: 0x171318 - 0x171370
void func_00171318_0x171318(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00171318_0x171318");
#endif

    ctx->pc = 0x171318u;

    // 0x171318: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x171318u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17131c: 0x10450011  beq         $v0, $a1, . + 4 + (0x11 << 2)
    ctx->pc = 0x17131Cu;
    {
        const bool branch_taken_0x17131c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        if (branch_taken_0x17131c) {
            ctx->pc = 0x171364u;
            goto label_171364;
        }
    }
    ctx->pc = 0x171324u;
    // 0x171324: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x171324u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x171328: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x171328u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x17132c: 0x3c014080  lui         $at, 0x4080
    ctx->pc = 0x17132cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16512 << 16));
    // 0x171330: 0x34218081  ori         $at, $at, 0x8081
    ctx->pc = 0x171330u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32897);
    // 0x171334: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x171334u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x171338: 0x44850800  mtc1        $a1, $f1
    ctx->pc = 0x171338u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x17133c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x17133cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x171340: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x171340u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x171344: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x171344u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x171348: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x171348u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x17134c: 0x46016042  mul.s       $f1, $f12, $f1
    ctx->pc = 0x17134cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[12], ctx->f[1]);
    // 0x171350: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x171350u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x171354: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x171354u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x171358: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x171358u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x17135c: 0x3e00008  jr          $ra
    ctx->pc = 0x17135Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17135Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x171364u;
label_171364:
    // 0x171364: 0x3e00008  jr          $ra
    ctx->pc = 0x171364u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x171364u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17136Cu;
    // 0x17136c: 0x0  nop
    ctx->pc = 0x17136cu;
    // NOP
    ctx->pc = 0x171370u;
}
