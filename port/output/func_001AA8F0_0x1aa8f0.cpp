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

// Function: func_001AA8F0
// Address: 0x1aa8f0 - 0x1aa9a0
void func_001AA8F0_0x1aa8f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001AA8F0_0x1aa8f0");
#endif

    switch (ctx->pc) {
        case 0x1aa954u: goto label_1aa954;
        case 0x1aa974u: goto label_1aa974;
        default: break;
    }

    ctx->pc = 0x1aa8f0u;

    // 0x1aa8f0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1aa8f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1aa8f4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1aa8f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1aa8f8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1aa8f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1aa8fc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1aa8fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aa900: 0x14c00009  bnez        $a2, . + 4 + (0x9 << 2)
    ctx->pc = 0x1AA900u;
    {
        const bool branch_taken_0x1aa900 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x1AA904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA900u;
        // 0x1aa904: 0xe7b40020  swc1        $f20, 0x20($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aa900) {
            ctx->pc = 0x1AA928u;
            goto label_1aa928;
        }
    }
    ctx->pc = 0x1AA908u;
    // 0x1aa908: 0x96030046  lhu         $v1, 0x46($s0)
    ctx->pc = 0x1aa908u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 70)));
    // 0x1aa90c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1aa90cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1aa910: 0x5462001f  bnel        $v1, $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x1AA910u;
    {
        const bool branch_taken_0x1aa910 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1aa910) {
            ctx->pc = 0x1AA914u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AA910u;
            // 0x1aa914: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AA990u;
            goto label_1aa990;
        }
    }
    ctx->pc = 0x1AA918u;
    // 0x1aa918: 0x8e030054  lw          $v1, 0x54($s0)
    ctx->pc = 0x1aa918u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 84)));
    // 0x1aa91c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1aa91cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1aa920: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x1AA920u;
    {
        const bool branch_taken_0x1aa920 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AA924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA920u;
        // 0x1aa924: 0xac6200f8  sw          $v0, 0xF8($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 248), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aa920) {
            ctx->pc = 0x1AA98Cu;
            goto label_1aa98c;
        }
    }
    ctx->pc = 0x1AA928u;
label_1aa928:
    // 0x1aa928: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x1aa928u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1aa92c: 0x14c20013  bne         $a2, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x1AA92Cu;
    {
        const bool branch_taken_0x1aa92c = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        ctx->pc = 0x1AA930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA92Cu;
        // 0x1aa930: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aa92c) {
            ctx->pc = 0x1AA97Cu;
            goto label_1aa97c;
        }
    }
    ctx->pc = 0x1AA934u;
    // 0x1aa934: 0xc6000068  lwc1        $f0, 0x68($s0)
    ctx->pc = 0x1aa934u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1aa938: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x1aa938u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x1aa93c: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x1aa93cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1aa940: 0x0  nop
    ctx->pc = 0x1aa940u;
    // NOP
    // 0x1aa944: 0x45020012  bc1fl       . + 4 + (0x12 << 2)
    ctx->pc = 0x1AA944u;
    {
        const bool branch_taken_0x1aa944 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1aa944) {
            ctx->pc = 0x1AA948u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AA944u;
            // 0x1aa948: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AA990u;
            goto label_1aa990;
        }
    }
    ctx->pc = 0x1AA94Cu;
    // 0x1aa94c: 0xc06a6c6  jal         func_1A9B18
    ctx->pc = 0x1AA94Cu;
    SET_GPR_U32(ctx, 31, 0x1AA954u);
    ctx->pc = 0x1AA950u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AA94Cu;
    // 0x1aa950: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A9B18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A9B18u, 0x1AA94Cu, 0x1AA954u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AA954u;
label_1aa954:
    // 0x1aa954: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x1aa954u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1aa958: 0x0  nop
    ctx->pc = 0x1aa958u;
    // NOP
    // 0x1aa95c: 0x4500000b  bc1f        . + 4 + (0xB << 2)
    ctx->pc = 0x1AA95Cu;
    {
        const bool branch_taken_0x1aa95c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1AA960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA95Cu;
        // 0x1aa960: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aa95c) {
            ctx->pc = 0x1AA98Cu;
            goto label_1aa98c;
        }
    }
    ctx->pc = 0x1AA964u;
    // 0x1aa964: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1aa964u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aa968: 0xc48c0068  lwc1        $f12, 0x68($a0)
    ctx->pc = 0x1aa968u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1aa96c: 0xc06c6da  jal         func_1B1B68
    ctx->pc = 0x1AA96Cu;
    SET_GPR_U32(ctx, 31, 0x1AA974u);
    ctx->pc = 0x1AA970u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AA96Cu;
    // 0x1aa970: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B1B68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B1B68u, 0x1AA96Cu, 0x1AA974u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AA974u;
label_1aa974:
    // 0x1aa974: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1AA974u;
    {
        const bool branch_taken_0x1aa974 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AA978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA974u;
        // 0x1aa978: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aa974) {
            ctx->pc = 0x1AA990u;
            goto label_1aa990;
        }
    }
    ctx->pc = 0x1AA97Cu;
label_1aa97c:
    // 0x1aa97c: 0x54c20004  bnel        $a2, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1AA97Cu;
    {
        const bool branch_taken_0x1aa97c = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        if (branch_taken_0x1aa97c) {
            ctx->pc = 0x1AA980u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AA97Cu;
            // 0x1aa980: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AA990u;
            goto label_1aa990;
        }
    }
    ctx->pc = 0x1AA984u;
    // 0x1aa984: 0xc4a0000c  lwc1        $f0, 0xC($a1)
    ctx->pc = 0x1aa984u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1aa988: 0xe6000068  swc1        $f0, 0x68($s0)
    ctx->pc = 0x1aa988u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 104), bits); }
label_1aa98c:
    // 0x1aa98c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1aa98cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_1aa990:
    // 0x1aa990: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1aa990u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1aa994: 0xc7b40020  lwc1        $f20, 0x20($sp)
    ctx->pc = 0x1aa994u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1aa998: 0x3e00008  jr          $ra
    ctx->pc = 0x1AA998u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1AA99Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA998u;
        // 0x1aa99c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AA998u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1AA9A0u;
}
