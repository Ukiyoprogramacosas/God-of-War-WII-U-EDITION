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

// Function: func_00203F08
// Address: 0x203f08 - 0x203f90
void func_00203F08_0x203f08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00203F08_0x203f08");
#endif

    switch (ctx->pc) {
        case 0x203f78u: goto label_203f78;
        case 0x203f84u: goto label_203f84;
        default: break;
    }

    ctx->pc = 0x203f08u;

    // 0x203f08: 0x3c040033  lui         $a0, 0x33
    ctx->pc = 0x203f08u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)51 << 16));
    // 0x203f0c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x203f0cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x203f10: 0xc482631c  lwc1        $f2, 0x631C($a0)
    ctx->pc = 0x203f10u;
    { uint32_t bits = FAST_READ32(0x33631Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x203f14: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x203f14u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x203f18: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x203f18u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x203f1c: 0x0  nop
    ctx->pc = 0x203f1cu;
    // NOP
    // 0x203f20: 0x45000010  bc1f        . + 4 + (0x10 << 2)
    ctx->pc = 0x203F20u;
    {
        const bool branch_taken_0x203f20 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x203F24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203F20u;
        // 0x203f24: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x203f20) {
            ctx->pc = 0x203F64u;
            goto label_203f64;
        }
    }
    ctx->pc = 0x203F28u;
    // 0x203f28: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x203f28u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x203f2c: 0x3c030033  lui         $v1, 0x33
    ctx->pc = 0x203f2cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)51 << 16));
    // 0x203f30: 0xc440c64c  lwc1        $f0, -0x39B4($v0)
    ctx->pc = 0x203f30u;
    { uint32_t bits = FAST_READ32(0x29C64Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x203f34: 0xc4616320  lwc1        $f1, 0x6320($v1)
    ctx->pc = 0x203f34u;
    { uint32_t bits = FAST_READ32(0x336320u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x203f38: 0x3c013a83  lui         $at, 0x3A83
    ctx->pc = 0x203f38u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)14979 << 16));
    // 0x203f3c: 0x3421126f  ori         $at, $at, 0x126F
    ctx->pc = 0x203f3cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)4719);
    // 0x203f40: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x203f40u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x203f44: 0x46001001  sub.s       $f0, $f2, $f0
    ctx->pc = 0x203f44u;
    ctx->f[0] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
    // 0x203f48: 0x46030834  c.lt.s      $f1, $f3
    ctx->pc = 0x203f48u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x203f4c: 0x0  nop
    ctx->pc = 0x203f4cu;
    // NOP
    // 0x203f50: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x203F50u;
    {
        const bool branch_taken_0x203f50 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x203F54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203F50u;
        // 0x203f54: 0xe480631c  swc1        $f0, 0x631C($a0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 25372), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x203f50) {
            ctx->pc = 0x203F5Cu;
            goto label_203f5c;
        }
    }
    ctx->pc = 0x203F58u;
    // 0x203f58: 0xe4636320  swc1        $f3, 0x6320($v1)
    ctx->pc = 0x203f58u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 25376), bits); }
label_203f5c:
    // 0x203f5c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x203F5Cu;
    {
        const bool branch_taken_0x203f5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x203F60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203F5Cu;
        // 0x203f60: 0xc4606320  lwc1        $f0, 0x6320($v1) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 25376)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x203f5c) {
            ctx->pc = 0x203F6Cu;
            goto label_203f6c;
        }
    }
    ctx->pc = 0x203F64u;
label_203f64:
    // 0x203f64: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x203f64u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x203f68: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x203f68u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_203f6c:
    // 0x203f6c: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x203f6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x203f70: 0xc06559c  jal         func_195670
    ctx->pc = 0x203F70u;
    SET_GPR_U32(ctx, 31, 0x203F78u);
    ctx->pc = 0x203F74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x203F70u;
    // 0x203f74: 0xe440c648  swc1        $f0, -0x39B8($v0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4294952520), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x195670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x195670u, 0x203F70u, 0x203F78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x203F78u;
label_203f78:
    // 0x203f78: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x203f78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x203f7c: 0xc047b62  jal         func_11ED88
    ctx->pc = 0x203F7Cu;
    SET_GPR_U32(ctx, 31, 0x203F84u);
    ctx->pc = 0x203F80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x203F7Cu;
    // 0x203f80: 0x8c44bcf8  lw          $a0, -0x4308($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294950136)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11ED88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11ED88u, 0x203F7Cu, 0x203F84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x203F84u;
label_203f84:
    // 0x203f84: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x203f84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x203f88: 0x3e00008  jr          $ra
    ctx->pc = 0x203F88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x203F8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203F88u;
        // 0x203f8c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x203F88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x203F90u;
}
