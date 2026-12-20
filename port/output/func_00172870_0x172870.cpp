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

// Function: func_00172870
// Address: 0x172870 - 0x1728b8
void func_00172870_0x172870(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00172870_0x172870");
#endif

    ctx->pc = 0x172870u;

    // 0x172870: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x172870u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
    // 0x172874: 0x3c05002a  lui         $a1, 0x2A
    ctx->pc = 0x172874u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)42 << 16));
    // 0x172878: 0xc4404ed4  lwc1        $f0, 0x4ED4($v0)
    ctx->pc = 0x172878u;
    { uint32_t bits = FAST_READ32(0x334ED4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x17287c: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x17287cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
    // 0x172880: 0xc4a2c370  lwc1        $f2, -0x3C90($a1)
    ctx->pc = 0x172880u;
    { uint32_t bits = FAST_READ32(0x29C370u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x172884: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x172884u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x172888: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x172888u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x17288c: 0xc461c374  lwc1        $f1, -0x3C8C($v1)
    ctx->pc = 0x17288cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4294951796)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x172890: 0x822023  subu        $a0, $a0, $v0
    ctx->pc = 0x172890u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x172894: 0x460c0840  add.s       $f1, $f1, $f12
    ctx->pc = 0x172894u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[12]);
    // 0x172898: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x172898u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x17289c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x17289cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1728a0: 0xe461c374  swc1        $f1, -0x3C8C($v1)
    ctx->pc = 0x1728a0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4294951796), bits); }
    // 0x1728a4: 0x460c0002  mul.s       $f0, $f0, $f12
    ctx->pc = 0x1728a4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[12]);
    // 0x1728a8: 0x46001080  add.s       $f2, $f2, $f0
    ctx->pc = 0x1728a8u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x1728ac: 0x3e00008  jr          $ra
    ctx->pc = 0x1728ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1728B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1728ACu;
        // 0x1728b0: 0xe4a2c370  swc1        $f2, -0x3C90($a1) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 4294951792), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1728ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1728B4u;
    // 0x1728b4: 0x0  nop
    ctx->pc = 0x1728b4u;
    // NOP
    ctx->pc = 0x1728b8u;
}
