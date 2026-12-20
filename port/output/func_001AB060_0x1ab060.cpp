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

// Function: func_001AB060
// Address: 0x1ab060 - 0x1ab0f0
void func_001AB060_0x1ab060(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001AB060_0x1ab060");
#endif

    switch (ctx->pc) {
        case 0x1ab09cu: goto label_1ab09c;
        case 0x1ab0bcu: goto label_1ab0bc;
        default: break;
    }

    ctx->pc = 0x1ab060u;

    // 0x1ab060: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1ab060u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1ab064: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x1ab064u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1ab068: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1ab068u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1ab06c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1ab06cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1ab070: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1ab070u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ab074: 0x14c20013  bne         $a2, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x1AB074u;
    {
        const bool branch_taken_0x1ab074 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        ctx->pc = 0x1AB078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB074u;
        // 0x1ab078: 0xe7b40020  swc1        $f20, 0x20($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ab074) {
            ctx->pc = 0x1AB0C4u;
            goto label_1ab0c4;
        }
    }
    ctx->pc = 0x1AB07Cu;
    // 0x1ab07c: 0xc6000068  lwc1        $f0, 0x68($s0)
    ctx->pc = 0x1ab07cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ab080: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x1ab080u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x1ab084: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x1ab084u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1ab088: 0x0  nop
    ctx->pc = 0x1ab088u;
    // NOP
    // 0x1ab08c: 0x45020013  bc1fl       . + 4 + (0x13 << 2)
    ctx->pc = 0x1AB08Cu;
    {
        const bool branch_taken_0x1ab08c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1ab08c) {
            ctx->pc = 0x1AB090u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AB08Cu;
            // 0x1ab090: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AB0DCu;
            goto label_1ab0dc;
        }
    }
    ctx->pc = 0x1AB094u;
    // 0x1ab094: 0xc06a6c6  jal         func_1A9B18
    ctx->pc = 0x1AB094u;
    SET_GPR_U32(ctx, 31, 0x1AB09Cu);
    ctx->pc = 0x1A9B18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A9B18u, 0x1AB094u, 0x1AB09Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AB09Cu;
label_1ab09c:
    // 0x1ab09c: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x1ab09cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1ab0a0: 0x0  nop
    ctx->pc = 0x1ab0a0u;
    // NOP
    // 0x1ab0a4: 0x4500000c  bc1f        . + 4 + (0xC << 2)
    ctx->pc = 0x1AB0A4u;
    {
        const bool branch_taken_0x1ab0a4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1AB0A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB0A4u;
        // 0x1ab0a8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ab0a4) {
            ctx->pc = 0x1AB0D8u;
            goto label_1ab0d8;
        }
    }
    ctx->pc = 0x1AB0ACu;
    // 0x1ab0ac: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1ab0acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ab0b0: 0xc48c0068  lwc1        $f12, 0x68($a0)
    ctx->pc = 0x1ab0b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1ab0b4: 0xc06c6da  jal         func_1B1B68
    ctx->pc = 0x1AB0B4u;
    SET_GPR_U32(ctx, 31, 0x1AB0BCu);
    ctx->pc = 0x1AB0B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AB0B4u;
    // 0x1ab0b8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B1B68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B1B68u, 0x1AB0B4u, 0x1AB0BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AB0BCu;
label_1ab0bc:
    // 0x1ab0bc: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1AB0BCu;
    {
        const bool branch_taken_0x1ab0bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AB0C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB0BCu;
        // 0x1ab0c0: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ab0bc) {
            ctx->pc = 0x1AB0DCu;
            goto label_1ab0dc;
        }
    }
    ctx->pc = 0x1AB0C4u;
label_1ab0c4:
    // 0x1ab0c4: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x1ab0c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1ab0c8: 0x54c20004  bnel        $a2, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1AB0C8u;
    {
        const bool branch_taken_0x1ab0c8 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        if (branch_taken_0x1ab0c8) {
            ctx->pc = 0x1AB0CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AB0C8u;
            // 0x1ab0cc: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AB0DCu;
            goto label_1ab0dc;
        }
    }
    ctx->pc = 0x1AB0D0u;
    // 0x1ab0d0: 0xc4a0000c  lwc1        $f0, 0xC($a1)
    ctx->pc = 0x1ab0d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ab0d4: 0xe6000068  swc1        $f0, 0x68($s0)
    ctx->pc = 0x1ab0d4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 104), bits); }
label_1ab0d8:
    // 0x1ab0d8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1ab0d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_1ab0dc:
    // 0x1ab0dc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1ab0dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ab0e0: 0xc7b40020  lwc1        $f20, 0x20($sp)
    ctx->pc = 0x1ab0e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1ab0e4: 0x3e00008  jr          $ra
    ctx->pc = 0x1AB0E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1AB0E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB0E4u;
        // 0x1ab0e8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AB0E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1AB0ECu;
    // 0x1ab0ec: 0x0  nop
    ctx->pc = 0x1ab0ecu;
    // NOP
    ctx->pc = 0x1ab0f0u;
}
