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

// Function: func_001A0FD8
// Address: 0x1a0fd8 - 0x1a1080
void func_001A0FD8_0x1a0fd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001A0FD8_0x1a0fd8");
#endif

    switch (ctx->pc) {
        case 0x1a1004u: goto label_1a1004;
        case 0x1a1020u: goto label_1a1020;
        case 0x1a1044u: goto label_1a1044;
        default: break;
    }

    ctx->pc = 0x1a0fd8u;

    // 0x1a0fd8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1a0fd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1a0fdc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1a0fdcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a0fe0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x1a0fe0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x1a0fe4: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1a0fe4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1a0fe8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1a0fe8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a0fec: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x1a0fecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x1a0ff0: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1a0ff0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a0ff4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1a0ff4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1a0ff8: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1a0ff8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a0ffc: 0xc0683a2  jal         func_1A0E88
    ctx->pc = 0x1A0FFCu;
    SET_GPR_U32(ctx, 31, 0x1A1004u);
    ctx->pc = 0x1A1000u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A0FFCu;
    // 0x1a1000: 0xe7b40040  swc1        $f20, 0x40($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0E88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0E88u, 0x1A0FFCu, 0x1A1004u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A1004u;
label_1a1004:
    // 0x1a1004: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x1A1004u;
    {
        const bool branch_taken_0x1a1004 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A1008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1004u;
        // 0x1a1008: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1004) {
            ctx->pc = 0x1A105Cu;
            goto label_1a105c;
        }
    }
    ctx->pc = 0x1A100Cu;
    // 0x1a100c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1a100cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a1010: 0x3c014100  lui         $at, 0x4100
    ctx->pc = 0x1a1010u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16640 << 16));
    // 0x1a1014: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x1a1014u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x1a1018: 0xc0682f2  jal         func_1A0BC8
    ctx->pc = 0x1A1018u;
    SET_GPR_U32(ctx, 31, 0x1A1020u);
    ctx->pc = 0x1A101Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A1018u;
    // 0x1a101c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0BC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0BC8u, 0x1A1018u, 0x1A1020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A1020u;
label_1a1020:
    // 0x1a1020: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1a1020u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a1024: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x1a1024u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x1a1028: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x1a1028u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1a102c: 0x0  nop
    ctx->pc = 0x1a102cu;
    // NOP
    // 0x1a1030: 0x4500000a  bc1f        . + 4 + (0xA << 2)
    ctx->pc = 0x1A1030u;
    {
        const bool branch_taken_0x1a1030 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1A1034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1030u;
        // 0x1a1034: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1030) {
            ctx->pc = 0x1A105Cu;
            goto label_1a105c;
        }
    }
    ctx->pc = 0x1A1038u;
    // 0x1a1038: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1a1038u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a103c: 0xc0682c6  jal         func_1A0B18
    ctx->pc = 0x1A103Cu;
    SET_GPR_U32(ctx, 31, 0x1A1044u);
    ctx->pc = 0x1A1040u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A103Cu;
    // 0x1a1040: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0B18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0B18u, 0x1A103Cu, 0x1A1044u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A1044u;
label_1a1044:
    // 0x1a1044: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1a1044u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a1048: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x1a1048u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x1a104c: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x1a104cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1a1050: 0x0  nop
    ctx->pc = 0x1a1050u;
    // NOP
    // 0x1a1054: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x1A1054u;
    {
        const bool branch_taken_0x1a1054 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1a1054) {
            ctx->pc = 0x1A1058u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A1054u;
            // 0x1a1058: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A105Cu;
            goto label_1a105c;
        }
    }
    ctx->pc = 0x1A105Cu;
label_1a105c:
    // 0x1a105c: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x1a105cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a1060: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x1a1060u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1a1064: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1a1064u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1a1068: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x1a1068u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a106c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1a106cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a1070: 0xc7b40040  lwc1        $f20, 0x40($sp)
    ctx->pc = 0x1a1070u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1a1074: 0x3e00008  jr          $ra
    ctx->pc = 0x1A1074u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A1078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1074u;
        // 0x1a1078: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A1074u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A107Cu;
    // 0x1a107c: 0x0  nop
    ctx->pc = 0x1a107cu;
    // NOP
    ctx->pc = 0x1a1080u;
}
