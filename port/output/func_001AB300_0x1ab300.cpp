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

// Function: func_001AB300
// Address: 0x1ab300 - 0x1ab390
void func_001AB300_0x1ab300(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001AB300_0x1ab300");
#endif

    switch (ctx->pc) {
        case 0x1ab33cu: goto label_1ab33c;
        case 0x1ab35cu: goto label_1ab35c;
        default: break;
    }

    ctx->pc = 0x1ab300u;

    // 0x1ab300: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1ab300u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1ab304: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x1ab304u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1ab308: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1ab308u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1ab30c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1ab30cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1ab310: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1ab310u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ab314: 0x14c20013  bne         $a2, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x1AB314u;
    {
        const bool branch_taken_0x1ab314 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        ctx->pc = 0x1AB318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB314u;
        // 0x1ab318: 0xe7b40020  swc1        $f20, 0x20($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ab314) {
            ctx->pc = 0x1AB364u;
            goto label_1ab364;
        }
    }
    ctx->pc = 0x1AB31Cu;
    // 0x1ab31c: 0xc6000068  lwc1        $f0, 0x68($s0)
    ctx->pc = 0x1ab31cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ab320: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x1ab320u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x1ab324: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x1ab324u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1ab328: 0x0  nop
    ctx->pc = 0x1ab328u;
    // NOP
    // 0x1ab32c: 0x45020013  bc1fl       . + 4 + (0x13 << 2)
    ctx->pc = 0x1AB32Cu;
    {
        const bool branch_taken_0x1ab32c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1ab32c) {
            ctx->pc = 0x1AB330u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AB32Cu;
            // 0x1ab330: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AB37Cu;
            goto label_1ab37c;
        }
    }
    ctx->pc = 0x1AB334u;
    // 0x1ab334: 0xc06a6c6  jal         func_1A9B18
    ctx->pc = 0x1AB334u;
    SET_GPR_U32(ctx, 31, 0x1AB33Cu);
    ctx->pc = 0x1A9B18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A9B18u, 0x1AB334u, 0x1AB33Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AB33Cu;
label_1ab33c:
    // 0x1ab33c: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x1ab33cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1ab340: 0x0  nop
    ctx->pc = 0x1ab340u;
    // NOP
    // 0x1ab344: 0x4500000c  bc1f        . + 4 + (0xC << 2)
    ctx->pc = 0x1AB344u;
    {
        const bool branch_taken_0x1ab344 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1AB348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB344u;
        // 0x1ab348: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ab344) {
            ctx->pc = 0x1AB378u;
            goto label_1ab378;
        }
    }
    ctx->pc = 0x1AB34Cu;
    // 0x1ab34c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1ab34cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ab350: 0xc48c0068  lwc1        $f12, 0x68($a0)
    ctx->pc = 0x1ab350u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1ab354: 0xc06c6da  jal         func_1B1B68
    ctx->pc = 0x1AB354u;
    SET_GPR_U32(ctx, 31, 0x1AB35Cu);
    ctx->pc = 0x1AB358u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AB354u;
    // 0x1ab358: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B1B68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B1B68u, 0x1AB354u, 0x1AB35Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AB35Cu;
label_1ab35c:
    // 0x1ab35c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1AB35Cu;
    {
        const bool branch_taken_0x1ab35c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AB360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB35Cu;
        // 0x1ab360: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ab35c) {
            ctx->pc = 0x1AB37Cu;
            goto label_1ab37c;
        }
    }
    ctx->pc = 0x1AB364u;
label_1ab364:
    // 0x1ab364: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x1ab364u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1ab368: 0x54c20004  bnel        $a2, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1AB368u;
    {
        const bool branch_taken_0x1ab368 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        if (branch_taken_0x1ab368) {
            ctx->pc = 0x1AB36Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AB368u;
            // 0x1ab36c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AB37Cu;
            goto label_1ab37c;
        }
    }
    ctx->pc = 0x1AB370u;
    // 0x1ab370: 0xc4a0000c  lwc1        $f0, 0xC($a1)
    ctx->pc = 0x1ab370u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ab374: 0xe6000068  swc1        $f0, 0x68($s0)
    ctx->pc = 0x1ab374u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 104), bits); }
label_1ab378:
    // 0x1ab378: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1ab378u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_1ab37c:
    // 0x1ab37c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1ab37cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ab380: 0xc7b40020  lwc1        $f20, 0x20($sp)
    ctx->pc = 0x1ab380u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1ab384: 0x3e00008  jr          $ra
    ctx->pc = 0x1AB384u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1AB388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB384u;
        // 0x1ab388: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AB384u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1AB38Cu;
    // 0x1ab38c: 0x0  nop
    ctx->pc = 0x1ab38cu;
    // NOP
    ctx->pc = 0x1ab390u;
}
