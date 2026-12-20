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

// Function: func_001A9D18
// Address: 0x1a9d18 - 0x1a9dc8
void func_001A9D18_0x1a9d18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001A9D18_0x1a9d18");
#endif

    switch (ctx->pc) {
        case 0x1a9d44u: goto label_1a9d44;
        case 0x1a9d78u: goto label_1a9d78;
        case 0x1a9d98u: goto label_1a9d98;
        default: break;
    }

    ctx->pc = 0x1a9d18u;

    // 0x1a9d18: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1a9d18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1a9d1c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1a9d1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1a9d20: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1a9d20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1a9d24: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1a9d24u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a9d28: 0x10a00008  beqz        $a1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1A9D28u;
    {
        const bool branch_taken_0x1a9d28 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A9D2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A9D28u;
        // 0x1a9d2c: 0xe7b40020  swc1        $f20, 0x20($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a9d28) {
            ctx->pc = 0x1A9D4Cu;
            goto label_1a9d4c;
        }
    }
    ctx->pc = 0x1A9D30u;
    // 0x1a9d30: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1a9d30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1a9d34: 0x14c20006  bne         $a2, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1A9D34u;
    {
        const bool branch_taken_0x1a9d34 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        ctx->pc = 0x1A9D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A9D34u;
        // 0x1a9d38: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a9d34) {
            ctx->pc = 0x1A9D50u;
            goto label_1a9d50;
        }
    }
    ctx->pc = 0x1A9D3Cu;
    // 0x1a9d3c: 0xc06a416  jal         func_1A9058
    ctx->pc = 0x1A9D3Cu;
    SET_GPR_U32(ctx, 31, 0x1A9D44u);
    ctx->pc = 0x1A9058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A9058u, 0x1A9D3Cu, 0x1A9D44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A9D44u;
label_1a9d44:
    // 0x1a9d44: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x1A9D44u;
    {
        const bool branch_taken_0x1a9d44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A9D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A9D44u;
        // 0x1a9d48: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a9d44) {
            ctx->pc = 0x1A9DB4u;
            goto label_1a9db4;
        }
    }
    ctx->pc = 0x1A9D4Cu;
label_1a9d4c:
    // 0x1a9d4c: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x1a9d4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_1a9d50:
    // 0x1a9d50: 0x14c20013  bne         $a2, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x1A9D50u;
    {
        const bool branch_taken_0x1a9d50 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        ctx->pc = 0x1A9D54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A9D50u;
        // 0x1a9d54: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a9d50) {
            ctx->pc = 0x1A9DA0u;
            goto label_1a9da0;
        }
    }
    ctx->pc = 0x1A9D58u;
    // 0x1a9d58: 0xc6000068  lwc1        $f0, 0x68($s0)
    ctx->pc = 0x1a9d58u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1a9d5c: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x1a9d5cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x1a9d60: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x1a9d60u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1a9d64: 0x0  nop
    ctx->pc = 0x1a9d64u;
    // NOP
    // 0x1a9d68: 0x45020012  bc1fl       . + 4 + (0x12 << 2)
    ctx->pc = 0x1A9D68u;
    {
        const bool branch_taken_0x1a9d68 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1a9d68) {
            ctx->pc = 0x1A9D6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A9D68u;
            // 0x1a9d6c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A9DB4u;
            goto label_1a9db4;
        }
    }
    ctx->pc = 0x1A9D70u;
    // 0x1a9d70: 0xc06a6c6  jal         func_1A9B18
    ctx->pc = 0x1A9D70u;
    SET_GPR_U32(ctx, 31, 0x1A9D78u);
    ctx->pc = 0x1A9D74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A9D70u;
    // 0x1a9d74: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A9B18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A9B18u, 0x1A9D70u, 0x1A9D78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A9D78u;
label_1a9d78:
    // 0x1a9d78: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x1a9d78u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1a9d7c: 0x0  nop
    ctx->pc = 0x1a9d7cu;
    // NOP
    // 0x1a9d80: 0x4500000b  bc1f        . + 4 + (0xB << 2)
    ctx->pc = 0x1A9D80u;
    {
        const bool branch_taken_0x1a9d80 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1A9D84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A9D80u;
        // 0x1a9d84: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a9d80) {
            ctx->pc = 0x1A9DB0u;
            goto label_1a9db0;
        }
    }
    ctx->pc = 0x1A9D88u;
    // 0x1a9d88: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1a9d88u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a9d8c: 0xc48c0068  lwc1        $f12, 0x68($a0)
    ctx->pc = 0x1a9d8cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1a9d90: 0xc06c6da  jal         func_1B1B68
    ctx->pc = 0x1A9D90u;
    SET_GPR_U32(ctx, 31, 0x1A9D98u);
    ctx->pc = 0x1A9D94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A9D90u;
    // 0x1a9d94: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B1B68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B1B68u, 0x1A9D90u, 0x1A9D98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A9D98u;
label_1a9d98:
    // 0x1a9d98: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1A9D98u;
    {
        const bool branch_taken_0x1a9d98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A9D9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A9D98u;
        // 0x1a9d9c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a9d98) {
            ctx->pc = 0x1A9DB4u;
            goto label_1a9db4;
        }
    }
    ctx->pc = 0x1A9DA0u;
label_1a9da0:
    // 0x1a9da0: 0x54c20004  bnel        $a2, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1A9DA0u;
    {
        const bool branch_taken_0x1a9da0 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        if (branch_taken_0x1a9da0) {
            ctx->pc = 0x1A9DA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A9DA0u;
            // 0x1a9da4: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A9DB4u;
            goto label_1a9db4;
        }
    }
    ctx->pc = 0x1A9DA8u;
    // 0x1a9da8: 0xc4a0000c  lwc1        $f0, 0xC($a1)
    ctx->pc = 0x1a9da8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1a9dac: 0xe6000068  swc1        $f0, 0x68($s0)
    ctx->pc = 0x1a9dacu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 104), bits); }
label_1a9db0:
    // 0x1a9db0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1a9db0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_1a9db4:
    // 0x1a9db4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1a9db4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a9db8: 0xc7b40020  lwc1        $f20, 0x20($sp)
    ctx->pc = 0x1a9db8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1a9dbc: 0x3e00008  jr          $ra
    ctx->pc = 0x1A9DBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A9DC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A9DBCu;
        // 0x1a9dc0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A9DBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A9DC4u;
    // 0x1a9dc4: 0x0  nop
    ctx->pc = 0x1a9dc4u;
    // NOP
    ctx->pc = 0x1a9dc8u;
}
