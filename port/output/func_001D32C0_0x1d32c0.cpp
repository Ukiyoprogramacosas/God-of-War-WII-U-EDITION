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

// Function: func_001D32C0
// Address: 0x1d32c0 - 0x1d3368
void func_001D32C0_0x1d32c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001D32C0_0x1d32c0");
#endif

    switch (ctx->pc) {
        case 0x1d3330u: goto label_1d3330;
        default: break;
    }

    ctx->pc = 0x1d32c0u;

    // 0x1d32c0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1d32c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1d32c4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1d32c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1d32c8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1d32c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1d32cc: 0xe7b40020  swc1        $f20, 0x20($sp)
    ctx->pc = 0x1d32ccu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x1d32d0: 0x8c850024  lw          $a1, 0x24($a0)
    ctx->pc = 0x1d32d0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 36)));
    // 0x1d32d4: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x1d32d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x1d32d8: 0x8443cc9c  lh          $v1, -0x3364($v0)
    ctx->pc = 0x1d32d8u;
    SET_GPR_S32(ctx, 3, (int16_t)FAST_READ16(0x29CC9Cu));
    // 0x1d32dc: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x1d32dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1d32e0: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x1d32e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
    // 0x1d32e4: 0xc4a10034  lwc1        $f1, 0x34($a1)
    ctx->pc = 0x1d32e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d32e8: 0x641818  mult        $v1, $v1, $a0
    ctx->pc = 0x1d32e8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x1d32ec: 0x24425ea8  addiu       $v0, $v0, 0x5EA8
    ctx->pc = 0x1d32ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24232));
    // 0x1d32f0: 0x3c04002a  lui         $a0, 0x2A
    ctx->pc = 0x1d32f0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)42 << 16));
    // 0x1d32f4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x1d32f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1d32f8: 0xc4600004  lwc1        $f0, 0x4($v1)
    ctx->pc = 0x1d32f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d32fc: 0x46000d02  mul.s       $f20, $f1, $f0
    ctx->pc = 0x1d32fcu;
    ctx->f[20] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1d3300: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x1d3300u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x1d3304: 0x8c43cb94  lw          $v1, -0x346C($v0)
    ctx->pc = 0x1d3304u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x29CB94u));
    // 0x1d3308: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x1d3308u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1d330c: 0x3c020030  lui         $v0, 0x30
    ctx->pc = 0x1d330cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48 << 16));
    // 0x1d3310: 0x8c84cd58  lw          $a0, -0x32A8($a0)
    ctx->pc = 0x1d3310u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x29CD58u));
    // 0x1d3314: 0x24502b20  addiu       $s0, $v0, 0x2B20
    ctx->pc = 0x1d3314u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 11040));
    // 0x1d3318: 0x8c6201c4  lw          $v0, 0x1C4($v1)
    ctx->pc = 0x1d3318u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 452)));
    // 0x1d331c: 0x21140  sll         $v0, $v0, 5
    ctx->pc = 0x1d331cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x1d3320: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x1d3320u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x1d3324: 0xc4400004  lwc1        $f0, 0x4($v0)
    ctx->pc = 0x1d3324u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d3328: 0xc090c5c  jal         func_243170
    ctx->pc = 0x1D3328u;
    SET_GPR_U32(ctx, 31, 0x1D3330u);
    ctx->pc = 0x1D332Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D3328u;
    // 0x1d332c: 0x4600a502  mul.s       $f20, $f20, $f0 (Delay Slot)
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x243170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x243170u, 0x1D3328u, 0x1D3330u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D3330u;
label_1d3330:
    // 0x1d3330: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1D3330u;
    {
        const bool branch_taken_0x1d3330 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D3334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3330u;
        // 0x1d3334: 0x3c020030  lui         $v0, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d3330) {
            ctx->pc = 0x1D3350u;
            goto label_1d3350;
        }
    }
    ctx->pc = 0x1D3338u;
    // 0x1d3338: 0x24030050  addiu       $v1, $zero, 0x50
    ctx->pc = 0x1d3338u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x1d333c: 0x90422d3d  lbu         $v0, 0x2D3D($v0)
    ctx->pc = 0x1d333cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 11581)));
    // 0x1d3340: 0x432018  mult        $a0, $v0, $v1
    ctx->pc = 0x1d3340u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x1d3344: 0x901021  addu        $v0, $a0, $s0
    ctx->pc = 0x1d3344u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x1d3348: 0xc440fe64  lwc1        $f0, -0x19C($v0)
    ctx->pc = 0x1d3348u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4294966884)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d334c: 0x4600a502  mul.s       $f20, $f20, $f0
    ctx->pc = 0x1d334cu;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
label_1d3350:
    // 0x1d3350: 0x4600a006  mov.s       $f0, $f20
    ctx->pc = 0x1d3350u;
    ctx->f[0] = FPU_MOV_S(ctx->f[20]);
    // 0x1d3354: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1d3354u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d3358: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1d3358u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d335c: 0xc7b40020  lwc1        $f20, 0x20($sp)
    ctx->pc = 0x1d335cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1d3360: 0x3e00008  jr          $ra
    ctx->pc = 0x1D3360u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D3364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3360u;
        // 0x1d3364: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D3360u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D3368u;
}
