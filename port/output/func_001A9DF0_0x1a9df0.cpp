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

// Function: func_001A9DF0
// Address: 0x1a9df0 - 0x1a9ea0
void func_001A9DF0_0x1a9df0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001A9DF0_0x1a9df0");
#endif

    switch (ctx->pc) {
        case 0x1a9e1cu: goto label_1a9e1c;
        case 0x1a9e50u: goto label_1a9e50;
        case 0x1a9e70u: goto label_1a9e70;
        default: break;
    }

    ctx->pc = 0x1a9df0u;

    // 0x1a9df0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1a9df0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1a9df4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1a9df4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1a9df8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1a9df8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1a9dfc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1a9dfcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a9e00: 0x10a00008  beqz        $a1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1A9E00u;
    {
        const bool branch_taken_0x1a9e00 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A9E04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A9E00u;
        // 0x1a9e04: 0xe7b40020  swc1        $f20, 0x20($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a9e00) {
            ctx->pc = 0x1A9E24u;
            goto label_1a9e24;
        }
    }
    ctx->pc = 0x1A9E08u;
    // 0x1a9e08: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x1a9e08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1a9e0c: 0x14c20006  bne         $a2, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1A9E0Cu;
    {
        const bool branch_taken_0x1a9e0c = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        ctx->pc = 0x1A9E10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A9E0Cu;
        // 0x1a9e10: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a9e0c) {
            ctx->pc = 0x1A9E28u;
            goto label_1a9e28;
        }
    }
    ctx->pc = 0x1A9E14u;
    // 0x1a9e14: 0xc06a416  jal         func_1A9058
    ctx->pc = 0x1A9E14u;
    SET_GPR_U32(ctx, 31, 0x1A9E1Cu);
    ctx->pc = 0x1A9058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A9058u, 0x1A9E14u, 0x1A9E1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A9E1Cu;
label_1a9e1c:
    // 0x1a9e1c: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x1A9E1Cu;
    {
        const bool branch_taken_0x1a9e1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A9E20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A9E1Cu;
        // 0x1a9e20: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a9e1c) {
            ctx->pc = 0x1A9E8Cu;
            goto label_1a9e8c;
        }
    }
    ctx->pc = 0x1A9E24u;
label_1a9e24:
    // 0x1a9e24: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x1a9e24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_1a9e28:
    // 0x1a9e28: 0x14c20013  bne         $a2, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x1A9E28u;
    {
        const bool branch_taken_0x1a9e28 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        ctx->pc = 0x1A9E2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A9E28u;
        // 0x1a9e2c: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a9e28) {
            ctx->pc = 0x1A9E78u;
            goto label_1a9e78;
        }
    }
    ctx->pc = 0x1A9E30u;
    // 0x1a9e30: 0xc6000068  lwc1        $f0, 0x68($s0)
    ctx->pc = 0x1a9e30u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1a9e34: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x1a9e34u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x1a9e38: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x1a9e38u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1a9e3c: 0x0  nop
    ctx->pc = 0x1a9e3cu;
    // NOP
    // 0x1a9e40: 0x45020012  bc1fl       . + 4 + (0x12 << 2)
    ctx->pc = 0x1A9E40u;
    {
        const bool branch_taken_0x1a9e40 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1a9e40) {
            ctx->pc = 0x1A9E44u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A9E40u;
            // 0x1a9e44: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A9E8Cu;
            goto label_1a9e8c;
        }
    }
    ctx->pc = 0x1A9E48u;
    // 0x1a9e48: 0xc06a6c6  jal         func_1A9B18
    ctx->pc = 0x1A9E48u;
    SET_GPR_U32(ctx, 31, 0x1A9E50u);
    ctx->pc = 0x1A9E4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A9E48u;
    // 0x1a9e4c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A9B18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A9B18u, 0x1A9E48u, 0x1A9E50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A9E50u;
label_1a9e50:
    // 0x1a9e50: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x1a9e50u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1a9e54: 0x0  nop
    ctx->pc = 0x1a9e54u;
    // NOP
    // 0x1a9e58: 0x4500000b  bc1f        . + 4 + (0xB << 2)
    ctx->pc = 0x1A9E58u;
    {
        const bool branch_taken_0x1a9e58 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1A9E5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A9E58u;
        // 0x1a9e5c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a9e58) {
            ctx->pc = 0x1A9E88u;
            goto label_1a9e88;
        }
    }
    ctx->pc = 0x1A9E60u;
    // 0x1a9e60: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1a9e60u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a9e64: 0xc48c0068  lwc1        $f12, 0x68($a0)
    ctx->pc = 0x1a9e64u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1a9e68: 0xc06c6da  jal         func_1B1B68
    ctx->pc = 0x1A9E68u;
    SET_GPR_U32(ctx, 31, 0x1A9E70u);
    ctx->pc = 0x1A9E6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A9E68u;
    // 0x1a9e6c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B1B68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B1B68u, 0x1A9E68u, 0x1A9E70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A9E70u;
label_1a9e70:
    // 0x1a9e70: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1A9E70u;
    {
        const bool branch_taken_0x1a9e70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A9E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A9E70u;
        // 0x1a9e74: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a9e70) {
            ctx->pc = 0x1A9E8Cu;
            goto label_1a9e8c;
        }
    }
    ctx->pc = 0x1A9E78u;
label_1a9e78:
    // 0x1a9e78: 0x54c20004  bnel        $a2, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1A9E78u;
    {
        const bool branch_taken_0x1a9e78 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        if (branch_taken_0x1a9e78) {
            ctx->pc = 0x1A9E7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A9E78u;
            // 0x1a9e7c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A9E8Cu;
            goto label_1a9e8c;
        }
    }
    ctx->pc = 0x1A9E80u;
    // 0x1a9e80: 0xc4a0000c  lwc1        $f0, 0xC($a1)
    ctx->pc = 0x1a9e80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1a9e84: 0xe6000068  swc1        $f0, 0x68($s0)
    ctx->pc = 0x1a9e84u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 104), bits); }
label_1a9e88:
    // 0x1a9e88: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1a9e88u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_1a9e8c:
    // 0x1a9e8c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1a9e8cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a9e90: 0xc7b40020  lwc1        $f20, 0x20($sp)
    ctx->pc = 0x1a9e90u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1a9e94: 0x3e00008  jr          $ra
    ctx->pc = 0x1A9E94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A9E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A9E94u;
        // 0x1a9e98: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A9E94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A9E9Cu;
    // 0x1a9e9c: 0x0  nop
    ctx->pc = 0x1a9e9cu;
    // NOP
    ctx->pc = 0x1a9ea0u;
}
