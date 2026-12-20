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

// Function: func_001B8830
// Address: 0x1b8830 - 0x1b8968
void func_001B8830_0x1b8830(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001B8830_0x1b8830");
#endif

    switch (ctx->pc) {
        case 0x1b886cu: goto label_1b886c;
        case 0x1b88d8u: goto label_1b88d8;
        case 0x1b891cu: goto label_1b891c;
        case 0x1b8938u: goto label_1b8938;
        case 0x1b8954u: goto label_1b8954;
        default: break;
    }

    ctx->pc = 0x1b8830u;

    // 0x1b8830: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x1b8830u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
    // 0x1b8834: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1b8834u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1b8838: 0x3c05002a  lui         $a1, 0x2A
    ctx->pc = 0x1b8838u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)42 << 16));
    // 0x1b883c: 0x8c43ed58  lw          $v1, -0x12A8($v0)
    ctx->pc = 0x1b883cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x32ED58u));
    // 0x1b8840: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x1b8840u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x1b8844: 0x8ca2cbb0  lw          $v0, -0x3450($a1)
    ctx->pc = 0x1b8844u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x29CBB0u));
    // 0x1b8848: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1b8848u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b884c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1b884cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1b8850: 0x10430040  beq         $v0, $v1, . + 4 + (0x40 << 2)
    ctx->pc = 0x1B8850u;
    {
        const bool branch_taken_0x1b8850 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x1B8854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8850u;
        // 0x1b8854: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8850) {
            ctx->pc = 0x1B8954u;
            goto label_1b8954;
        }
    }
    ctx->pc = 0x1B8858u;
    // 0x1b8858: 0x8e0215a8  lw          $v0, 0x15A8($s0)
    ctx->pc = 0x1b8858u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 5544)));
    // 0x1b885c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1B885Cu;
    {
        const bool branch_taken_0x1b885c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B8860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B885Cu;
        // 0x1b8860: 0xaca3cbb0  sw          $v1, -0x3450($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 4294953904), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b885c) {
            ctx->pc = 0x1B8870u;
            goto label_1b8870;
        }
    }
    ctx->pc = 0x1B8864u;
    // 0x1b8864: 0xc08a0f0  jal         func_2283C0
    ctx->pc = 0x1B8864u;
    SET_GPR_U32(ctx, 31, 0x1B886Cu);
    ctx->pc = 0x1B8868u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B8864u;
    // 0x1b8868: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2283C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2283C0u, 0x1B8864u, 0x1B886Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B886Cu;
label_1b886c:
    // 0x1b886c: 0xae0215a8  sw          $v0, 0x15A8($s0)
    ctx->pc = 0x1b886cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5544), GPR_U32(ctx, 2));
label_1b8870:
    // 0x1b8870: 0x3c11002a  lui         $s1, 0x2A
    ctx->pc = 0x1b8870u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)42 << 16));
    // 0x1b8874: 0x8e22e560  lw          $v0, -0x1AA0($s1)
    ctx->pc = 0x1b8874u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x29E560u));
    // 0x1b8878: 0x3842000b  xori        $v0, $v0, 0xB
    ctx->pc = 0x1b8878u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)11);
    // 0x1b887c: 0x14400028  bnez        $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x1B887Cu;
    {
        const bool branch_taken_0x1b887c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B8880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B887Cu;
        // 0x1b8880: 0x8e22e560  lw          $v0, -0x1AA0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4294960480)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b887c) {
            ctx->pc = 0x1B8920u;
            goto label_1b8920;
        }
    }
    ctx->pc = 0x1B8884u;
    // 0x1b8884: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x1b8884u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x1b8888: 0x8c42e564  lw          $v0, -0x1A9C($v0)
    ctx->pc = 0x1b8888u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x29E564u));
    // 0x1b888c: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x1B888Cu;
    {
        const bool branch_taken_0x1b888c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B8890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B888Cu;
        // 0x1b8890: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b888c) {
            ctx->pc = 0x1B88C4u;
            goto label_1b88c4;
        }
    }
    ctx->pc = 0x1B8894u;
    // 0x1b8894: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x1b8894u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x1b8898: 0x8c42e568  lw          $v0, -0x1A98($v0)
    ctx->pc = 0x1b8898u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x29E568u));
    // 0x1b889c: 0x5440000a  bnel        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x1B889Cu;
    {
        const bool branch_taken_0x1b889c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b889c) {
            ctx->pc = 0x1B88A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B889Cu;
            // 0x1b88a0: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B88C8u;
            goto label_1b88c8;
        }
    }
    ctx->pc = 0x1B88A4u;
    // 0x1b88a4: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x1b88a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x1b88a8: 0x8c42e56c  lw          $v0, -0x1A94($v0)
    ctx->pc = 0x1b88a8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x29E56Cu));
    // 0x1b88ac: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x1B88ACu;
    {
        const bool branch_taken_0x1b88ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b88ac) {
            ctx->pc = 0x1B88B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B88ACu;
            // 0x1b88b0: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B88C8u;
            goto label_1b88c8;
        }
    }
    ctx->pc = 0x1B88B4u;
    // 0x1b88b4: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x1b88b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x1b88b8: 0x8c42e570  lw          $v0, -0x1A90($v0)
    ctx->pc = 0x1b88b8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x29E570u));
    // 0x1b88bc: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1B88BCu;
    {
        const bool branch_taken_0x1b88bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b88bc) {
            ctx->pc = 0x1B88C8u;
            goto label_1b88c8;
        }
    }
    ctx->pc = 0x1B88C4u;
label_1b88c4:
    // 0x1b88c4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1b88c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1b88c8:
    // 0x1b88c8: 0x14600015  bnez        $v1, . + 4 + (0x15 << 2)
    ctx->pc = 0x1B88C8u;
    {
        const bool branch_taken_0x1b88c8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B88CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B88C8u;
        // 0x1b88cc: 0x8e22e560  lw          $v0, -0x1AA0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4294960480)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b88c8) {
            ctx->pc = 0x1B8920u;
            goto label_1b8920;
        }
    }
    ctx->pc = 0x1B88D0u;
    // 0x1b88d0: 0xc06e11e  jal         func_1B8478
    ctx->pc = 0x1B88D0u;
    SET_GPR_U32(ctx, 31, 0x1B88D8u);
    ctx->pc = 0x1B88D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B88D0u;
    // 0x1b88d4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B8478u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B8478u, 0x1B88D0u, 0x1B88D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B88D8u;
label_1b88d8:
    // 0x1b88d8: 0xc6011544  lwc1        $f1, 0x1544($s0)
    ctx->pc = 0x1b88d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 5444)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1b88dc: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x1b88dcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1b88e0: 0x46011034  c.lt.s      $f2, $f1
    ctx->pc = 0x1b88e0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1b88e4: 0x0  nop
    ctx->pc = 0x1b88e4u;
    // NOP
    // 0x1b88e8: 0x4500000c  bc1f        . + 4 + (0xC << 2)
    ctx->pc = 0x1B88E8u;
    {
        const bool branch_taken_0x1b88e8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1B88ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B88E8u;
        // 0x1b88ec: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b88e8) {
            ctx->pc = 0x1B891Cu;
            goto label_1b891c;
        }
    }
    ctx->pc = 0x1B88F0u;
    // 0x1b88f0: 0xc440c64c  lwc1        $f0, -0x39B4($v0)
    ctx->pc = 0x1b88f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4294952524)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1b88f4: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1b88f4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1b88f8: 0x46020036  c.le.s      $f0, $f2
    ctx->pc = 0x1b88f8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1b88fc: 0x0  nop
    ctx->pc = 0x1b88fcu;
    // NOP
    // 0x1b8900: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x1B8900u;
    {
        const bool branch_taken_0x1b8900 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1B8904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8900u;
        // 0x1b8904: 0xe6001544  swc1        $f0, 0x1544($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 5444), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8900) {
            ctx->pc = 0x1B891Cu;
            goto label_1b891c;
        }
    }
    ctx->pc = 0x1B8908u;
    // 0x1b8908: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x1b8908u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x1b890c: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x1b890cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1b8910: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1b8910u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b8914: 0xc06e5e0  jal         func_1B9780
    ctx->pc = 0x1B8914u;
    SET_GPR_U32(ctx, 31, 0x1B891Cu);
    ctx->pc = 0x1B8918u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B8914u;
    // 0x1b8918: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B9780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B9780u, 0x1B8914u, 0x1B891Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B891Cu;
label_1b891c:
    // 0x1b891c: 0x8e22e560  lw          $v0, -0x1AA0($s1)
    ctx->pc = 0x1b891cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4294960480)));
label_1b8920:
    // 0x1b8920: 0x3842000d  xori        $v0, $v0, 0xD
    ctx->pc = 0x1b8920u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)13);
    // 0x1b8924: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1B8924u;
    {
        const bool branch_taken_0x1b8924 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B8928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8924u;
        // 0x1b8928: 0x8e22e560  lw          $v0, -0x1AA0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4294960480)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8924) {
            ctx->pc = 0x1B893Cu;
            goto label_1b893c;
        }
    }
    ctx->pc = 0x1B892Cu;
    // 0x1b892c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1b892cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b8930: 0xc06e75e  jal         func_1B9D78
    ctx->pc = 0x1B8930u;
    SET_GPR_U32(ctx, 31, 0x1B8938u);
    ctx->pc = 0x1B8934u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B8930u;
    // 0x1b8934: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B9D78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B9D78u, 0x1B8930u, 0x1B8938u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B8938u;
label_1b8938:
    // 0x1b8938: 0x8e22e560  lw          $v0, -0x1AA0($s1)
    ctx->pc = 0x1b8938u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4294960480)));
label_1b893c:
    // 0x1b893c: 0x2442fffd  addiu       $v0, $v0, -0x3
    ctx->pc = 0x1b893cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967293));
    // 0x1b8940: 0x2c420003  sltiu       $v0, $v0, 0x3
    ctx->pc = 0x1b8940u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x1b8944: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1B8944u;
    {
        const bool branch_taken_0x1b8944 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B8948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8944u;
        // 0x1b8948: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8944) {
            ctx->pc = 0x1B8954u;
            goto label_1b8954;
        }
    }
    ctx->pc = 0x1B894Cu;
    // 0x1b894c: 0xc06e93e  jal         func_1BA4F8
    ctx->pc = 0x1B894Cu;
    SET_GPR_U32(ctx, 31, 0x1B8954u);
    ctx->pc = 0x1B8950u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B894Cu;
    // 0x1b8950: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BA4F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BA4F8u, 0x1B894Cu, 0x1B8954u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B8954u;
label_1b8954:
    // 0x1b8954: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x1b8954u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1b8958: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1b8958u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b895c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1b895cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b8960: 0x3e00008  jr          $ra
    ctx->pc = 0x1B8960u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B8964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8960u;
        // 0x1b8964: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B8960u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B8968u;
}
