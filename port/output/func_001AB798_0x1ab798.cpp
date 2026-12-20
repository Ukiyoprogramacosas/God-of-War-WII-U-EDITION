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

// Function: func_001AB798
// Address: 0x1ab798 - 0x1ab828
void func_001AB798_0x1ab798(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001AB798_0x1ab798");
#endif

    switch (ctx->pc) {
        case 0x1ab7d4u: goto label_1ab7d4;
        case 0x1ab7f4u: goto label_1ab7f4;
        default: break;
    }

    ctx->pc = 0x1ab798u;

    // 0x1ab798: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1ab798u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1ab79c: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x1ab79cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1ab7a0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1ab7a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1ab7a4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1ab7a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1ab7a8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1ab7a8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ab7ac: 0x14c20013  bne         $a2, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x1AB7ACu;
    {
        const bool branch_taken_0x1ab7ac = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        ctx->pc = 0x1AB7B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB7ACu;
        // 0x1ab7b0: 0xe7b40020  swc1        $f20, 0x20($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ab7ac) {
            ctx->pc = 0x1AB7FCu;
            goto label_1ab7fc;
        }
    }
    ctx->pc = 0x1AB7B4u;
    // 0x1ab7b4: 0xc6000068  lwc1        $f0, 0x68($s0)
    ctx->pc = 0x1ab7b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ab7b8: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x1ab7b8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x1ab7bc: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x1ab7bcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1ab7c0: 0x0  nop
    ctx->pc = 0x1ab7c0u;
    // NOP
    // 0x1ab7c4: 0x45020013  bc1fl       . + 4 + (0x13 << 2)
    ctx->pc = 0x1AB7C4u;
    {
        const bool branch_taken_0x1ab7c4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1ab7c4) {
            ctx->pc = 0x1AB7C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AB7C4u;
            // 0x1ab7c8: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AB814u;
            goto label_1ab814;
        }
    }
    ctx->pc = 0x1AB7CCu;
    // 0x1ab7cc: 0xc06a6c6  jal         func_1A9B18
    ctx->pc = 0x1AB7CCu;
    SET_GPR_U32(ctx, 31, 0x1AB7D4u);
    ctx->pc = 0x1A9B18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A9B18u, 0x1AB7CCu, 0x1AB7D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AB7D4u;
label_1ab7d4:
    // 0x1ab7d4: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x1ab7d4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1ab7d8: 0x0  nop
    ctx->pc = 0x1ab7d8u;
    // NOP
    // 0x1ab7dc: 0x4500000c  bc1f        . + 4 + (0xC << 2)
    ctx->pc = 0x1AB7DCu;
    {
        const bool branch_taken_0x1ab7dc = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1AB7E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB7DCu;
        // 0x1ab7e0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ab7dc) {
            ctx->pc = 0x1AB810u;
            goto label_1ab810;
        }
    }
    ctx->pc = 0x1AB7E4u;
    // 0x1ab7e4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1ab7e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ab7e8: 0xc48c0068  lwc1        $f12, 0x68($a0)
    ctx->pc = 0x1ab7e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1ab7ec: 0xc06c6da  jal         func_1B1B68
    ctx->pc = 0x1AB7ECu;
    SET_GPR_U32(ctx, 31, 0x1AB7F4u);
    ctx->pc = 0x1AB7F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AB7ECu;
    // 0x1ab7f0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B1B68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B1B68u, 0x1AB7ECu, 0x1AB7F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AB7F4u;
label_1ab7f4:
    // 0x1ab7f4: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1AB7F4u;
    {
        const bool branch_taken_0x1ab7f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AB7F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB7F4u;
        // 0x1ab7f8: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ab7f4) {
            ctx->pc = 0x1AB814u;
            goto label_1ab814;
        }
    }
    ctx->pc = 0x1AB7FCu;
label_1ab7fc:
    // 0x1ab7fc: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x1ab7fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1ab800: 0x54c20004  bnel        $a2, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1AB800u;
    {
        const bool branch_taken_0x1ab800 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        if (branch_taken_0x1ab800) {
            ctx->pc = 0x1AB804u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AB800u;
            // 0x1ab804: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AB814u;
            goto label_1ab814;
        }
    }
    ctx->pc = 0x1AB808u;
    // 0x1ab808: 0xc4a0000c  lwc1        $f0, 0xC($a1)
    ctx->pc = 0x1ab808u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ab80c: 0xe6000068  swc1        $f0, 0x68($s0)
    ctx->pc = 0x1ab80cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 104), bits); }
label_1ab810:
    // 0x1ab810: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1ab810u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_1ab814:
    // 0x1ab814: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1ab814u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ab818: 0xc7b40020  lwc1        $f20, 0x20($sp)
    ctx->pc = 0x1ab818u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1ab81c: 0x3e00008  jr          $ra
    ctx->pc = 0x1AB81Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1AB820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB81Cu;
        // 0x1ab820: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AB81Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1AB824u;
    // 0x1ab824: 0x0  nop
    ctx->pc = 0x1ab824u;
    // NOP
    ctx->pc = 0x1ab828u;
}
