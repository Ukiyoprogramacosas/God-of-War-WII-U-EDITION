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

// Function: func_0018E968
// Address: 0x18e968 - 0x18e9b8
void func_0018E968_0x18e968(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0018E968_0x18e968");
#endif

    ctx->pc = 0x18e968u;

    // 0x18e968: 0x3c030780  lui         $v1, 0x780
    ctx->pc = 0x18e968u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1920 << 16));
    // 0x18e96c: 0x8c820064  lw          $v0, 0x64($a0)
    ctx->pc = 0x18e96cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 100)));
    // 0x18e970: 0x44831800  mtc1        $v1, $f3
    ctx->pc = 0x18e970u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x18e974: 0x3c040033  lui         $a0, 0x33
    ctx->pc = 0x18e974u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)51 << 16));
    // 0x18e978: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x18e978u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
    // 0x18e97c: 0x94420006  lhu         $v0, 0x6($v0)
    ctx->pc = 0x18e97cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x18e980: 0xc462c658  lwc1        $f2, -0x39A8($v1)
    ctx->pc = 0x18e980u;
    { uint32_t bits = FAST_READ32(0x29C658u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x18e984: 0x30437fff  andi        $v1, $v0, 0x7FFF
    ctx->pc = 0x18e984u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32767);
    // 0x18e988: 0xc4815004  lwc1        $f1, 0x5004($a0)
    ctx->pc = 0x18e988u;
    { uint32_t bits = FAST_READ32(0x335004u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x18e98c: 0x30428000  andi        $v0, $v0, 0x8000
    ctx->pc = 0x18e98cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32768);
    // 0x18e990: 0x31b40  sll         $v1, $v1, 13
    ctx->pc = 0x18e990u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 13));
    // 0x18e994: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x18e994u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x18e998: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x18e998u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x18e99c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x18e99cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18e9a0: 0x46030003  div.s       $f0, $f0, $f3
    ctx->pc = 0x18e9a0u;
    ctx->f[0] = ps2FpuDivide(ctx->fcr31, ctx->f[0], ctx->f[3]);
    // 0x18e9a4: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x18e9a4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x18e9a8: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x18e9a8u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x18e9ac: 0x3e00008  jr          $ra
    ctx->pc = 0x18E9ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18E9B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18E9ACu;
        // 0x18e9b0: 0xe4815004  swc1        $f1, 0x5004($a0) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 20484), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18E9ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18E9B4u;
    // 0x18e9b4: 0x0  nop
    ctx->pc = 0x18e9b4u;
    // NOP
    ctx->pc = 0x18e9b8u;
}
