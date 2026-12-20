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

// Function: func_001A9EC8
// Address: 0x1a9ec8 - 0x1aa150
void func_001A9EC8_0x1a9ec8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001A9EC8_0x1a9ec8");
#endif

    switch (ctx->pc) {
        case 0x1a9f08u: goto label_1a9f08;
        case 0x1a9f3cu: goto label_1a9f3c;
        case 0x1a9f70u: goto label_1a9f70;
        case 0x1a9f94u: goto label_1a9f94;
        case 0x1a9fd8u: goto label_1a9fd8;
        case 0x1aa018u: goto label_1aa018;
        case 0x1aa074u: goto label_1aa074;
        case 0x1aa0f8u: goto label_1aa0f8;
        case 0x1aa120u: goto label_1aa120;
        case 0x1aa134u: goto label_1aa134;
        default: break;
    }

    ctx->pc = 0x1a9ec8u;

    // 0x1a9ec8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1a9ec8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1a9ecc: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x1a9eccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x1a9ed0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1a9ed0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1a9ed4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1a9ed4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a9ed8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1a9ed8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1a9edc: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1a9edcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a9ee0: 0x14c00018  bnez        $a2, . + 4 + (0x18 << 2)
    ctx->pc = 0x1A9EE0u;
    {
        const bool branch_taken_0x1a9ee0 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A9EE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A9EE0u;
        // 0x1a9ee4: 0xe7b40040  swc1        $f20, 0x40($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a9ee0) {
            ctx->pc = 0x1A9F44u;
            goto label_1a9f44;
        }
    }
    ctx->pc = 0x1A9EE8u;
    // 0x1a9ee8: 0x96030046  lhu         $v1, 0x46($s0)
    ctx->pc = 0x1a9ee8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 70)));
    // 0x1a9eec: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1a9eecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a9ef0: 0x1062000f  beq         $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x1A9EF0u;
    {
        const bool branch_taken_0x1a9ef0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1A9EF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A9EF0u;
        // 0x1a9ef4: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a9ef0) {
            ctx->pc = 0x1A9F30u;
            goto label_1a9f30;
        }
    }
    ctx->pc = 0x1A9EF8u;
    // 0x1a9ef8: 0x1062000d  beq         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x1A9EF8u;
    {
        const bool branch_taken_0x1a9ef8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1A9EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A9EF8u;
        // 0x1a9efc: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a9ef8) {
            ctx->pc = 0x1A9F30u;
            goto label_1a9f30;
        }
    }
    ctx->pc = 0x1A9F00u;
    // 0x1a9f00: 0xc04f684  jal         func_13DA10
    ctx->pc = 0x1A9F00u;
    SET_GPR_U32(ctx, 31, 0x1A9F08u);
    ctx->pc = 0x1A9F04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A9F00u;
    // 0x1a9f04: 0x8c44ca0c  lw          $a0, -0x35F4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294953484)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DA10u, 0x1A9F00u, 0x1A9F08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A9F08u;
label_1a9f08:
    // 0x1a9f08: 0x3c030030  lui         $v1, 0x30
    ctx->pc = 0x1a9f08u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)48 << 16));
    // 0x1a9f0c: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x1a9f0cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x1a9f10: 0xac400004  sw          $zero, 0x4($v0)
    ctx->pc = 0x1a9f10u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
    // 0x1a9f14: 0x24632608  addiu       $v1, $v1, 0x2608
    ctx->pc = 0x1a9f14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 9736));
    // 0x1a9f18: 0xac500008  sw          $s0, 0x8($v0)
    ctx->pc = 0x1a9f18u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 16));
    // 0x1a9f1c: 0x8c640004  lw          $a0, 0x4($v1)
    ctx->pc = 0x1a9f1cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x30260Cu));
    // 0x1a9f20: 0xac620004  sw          $v0, 0x4($v1)
    ctx->pc = 0x1a9f20u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x30260Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x30260Cu, _value); } while (0);
    // 0x1a9f24: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x1a9f24u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x1a9f28: 0xac440004  sw          $a0, 0x4($v0)
    ctx->pc = 0x1a9f28u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 4));
    // 0x1a9f2c: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x1a9f2cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
label_1a9f30:
    // 0x1a9f30: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1a9f30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a9f34: 0xc06a3bc  jal         func_1A8EF0
    ctx->pc = 0x1A9F34u;
    SET_GPR_U32(ctx, 31, 0x1A9F3Cu);
    ctx->pc = 0x1A9F38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A9F34u;
    // 0x1a9f38: 0x24052710  addiu       $a1, $zero, 0x2710 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A8EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A8EF0u, 0x1A9F34u, 0x1A9F3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A9F3Cu;
label_1a9f3c:
    // 0x1a9f3c: 0x1000007f  b           . + 4 + (0x7F << 2)
    ctx->pc = 0x1A9F3Cu;
    {
        const bool branch_taken_0x1a9f3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A9F40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A9F3Cu;
        // 0x1a9f40: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a9f3c) {
            ctx->pc = 0x1AA13Cu;
            goto label_1aa13c;
        }
    }
    ctx->pc = 0x1A9F44u;
label_1a9f44:
    // 0x1a9f44: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x1a9f44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1a9f48: 0x14c20014  bne         $a2, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x1A9F48u;
    {
        const bool branch_taken_0x1a9f48 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        ctx->pc = 0x1A9F4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A9F48u;
        // 0x1a9f4c: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a9f48) {
            ctx->pc = 0x1A9F9Cu;
            goto label_1a9f9c;
        }
    }
    ctx->pc = 0x1A9F50u;
    // 0x1a9f50: 0xc6000068  lwc1        $f0, 0x68($s0)
    ctx->pc = 0x1a9f50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1a9f54: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x1a9f54u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x1a9f58: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x1a9f58u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1a9f5c: 0x0  nop
    ctx->pc = 0x1a9f5cu;
    // NOP
    // 0x1a9f60: 0x45020076  bc1fl       . + 4 + (0x76 << 2)
    ctx->pc = 0x1A9F60u;
    {
        const bool branch_taken_0x1a9f60 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1a9f60) {
            ctx->pc = 0x1A9F64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A9F60u;
            // 0x1a9f64: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AA13Cu;
            goto label_1aa13c;
        }
    }
    ctx->pc = 0x1A9F68u;
    // 0x1a9f68: 0xc06a6c6  jal         func_1A9B18
    ctx->pc = 0x1A9F68u;
    SET_GPR_U32(ctx, 31, 0x1A9F70u);
    ctx->pc = 0x1A9F6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A9F68u;
    // 0x1a9f6c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A9B18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A9B18u, 0x1A9F68u, 0x1A9F70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A9F70u;
label_1a9f70:
    // 0x1a9f70: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x1a9f70u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1a9f74: 0x0  nop
    ctx->pc = 0x1a9f74u;
    // NOP
    // 0x1a9f78: 0x45020070  bc1fl       . + 4 + (0x70 << 2)
    ctx->pc = 0x1A9F78u;
    {
        const bool branch_taken_0x1a9f78 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1a9f78) {
            ctx->pc = 0x1A9F7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A9F78u;
            // 0x1a9f7c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AA13Cu;
            goto label_1aa13c;
        }
    }
    ctx->pc = 0x1A9F80u;
    // 0x1a9f80: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1a9f80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a9f84: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1a9f84u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a9f88: 0xc48c0068  lwc1        $f12, 0x68($a0)
    ctx->pc = 0x1a9f88u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1a9f8c: 0xc06c6da  jal         func_1B1B68
    ctx->pc = 0x1A9F8Cu;
    SET_GPR_U32(ctx, 31, 0x1A9F94u);
    ctx->pc = 0x1A9F90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A9F8Cu;
    // 0x1a9f90: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B1B68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B1B68u, 0x1A9F8Cu, 0x1A9F94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A9F94u;
label_1a9f94:
    // 0x1a9f94: 0x10000069  b           . + 4 + (0x69 << 2)
    ctx->pc = 0x1A9F94u;
    {
        const bool branch_taken_0x1a9f94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A9F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A9F94u;
        // 0x1a9f98: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a9f94) {
            ctx->pc = 0x1AA13Cu;
            goto label_1aa13c;
        }
    }
    ctx->pc = 0x1A9F9Cu;
label_1a9f9c:
    // 0x1a9f9c: 0x14c20004  bne         $a2, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1A9F9Cu;
    {
        const bool branch_taken_0x1a9f9c = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        ctx->pc = 0x1A9FA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A9F9Cu;
        // 0x1a9fa0: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a9f9c) {
            ctx->pc = 0x1A9FB0u;
            goto label_1a9fb0;
        }
    }
    ctx->pc = 0x1A9FA4u;
    // 0x1a9fa4: 0xc620000c  lwc1        $f0, 0xC($s1)
    ctx->pc = 0x1a9fa4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1a9fa8: 0x10000063  b           . + 4 + (0x63 << 2)
    ctx->pc = 0x1A9FA8u;
    {
        const bool branch_taken_0x1a9fa8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A9FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A9FA8u;
        // 0x1a9fac: 0xe6000068  swc1        $f0, 0x68($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 104), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a9fa8) {
            ctx->pc = 0x1AA138u;
            goto label_1aa138;
        }
    }
    ctx->pc = 0x1A9FB0u;
label_1a9fb0:
    // 0x1a9fb0: 0x54c20020  bnel        $a2, $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x1A9FB0u;
    {
        const bool branch_taken_0x1a9fb0 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        if (branch_taken_0x1a9fb0) {
            ctx->pc = 0x1A9FB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A9FB0u;
            // 0x1a9fb4: 0x96020046  lhu         $v0, 0x46($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 70)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AA034u;
            goto label_1aa034;
        }
    }
    ctx->pc = 0x1A9FB8u;
    // 0x1a9fb8: 0x5620001e  bnel        $s1, $zero, . + 4 + (0x1E << 2)
    ctx->pc = 0x1A9FB8u;
    {
        const bool branch_taken_0x1a9fb8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a9fb8) {
            ctx->pc = 0x1A9FBCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A9FB8u;
            // 0x1a9fbc: 0x96020046  lhu         $v0, 0x46($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 70)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AA034u;
            goto label_1aa034;
        }
    }
    ctx->pc = 0x1A9FC0u;
    // 0x1a9fc0: 0x3c020030  lui         $v0, 0x30
    ctx->pc = 0x1a9fc0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48 << 16));
    // 0x1a9fc4: 0x8c432608  lw          $v1, 0x2608($v0)
    ctx->pc = 0x1a9fc4u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x302608u));
    // 0x1a9fc8: 0x24422608  addiu       $v0, $v0, 0x2608
    ctx->pc = 0x1a9fc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 9736));
    // 0x1a9fcc: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x1a9fccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x1a9fd0: 0x10620059  beq         $v1, $v0, . + 4 + (0x59 << 2)
    ctx->pc = 0x1A9FD0u;
    {
        const bool branch_taken_0x1a9fd0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1A9FD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A9FD0u;
        // 0x1a9fd4: 0xafa30004  sw          $v1, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a9fd0) {
            ctx->pc = 0x1AA138u;
            goto label_1aa138;
        }
    }
    ctx->pc = 0x1A9FD8u;
label_1a9fd8:
    // 0x1a9fd8: 0x8fa70004  lw          $a3, 0x4($sp)
    ctx->pc = 0x1a9fd8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x1a9fdc: 0x8ce20008  lw          $v0, 0x8($a3)
    ctx->pc = 0x1a9fdcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x1a9fe0: 0x5450000f  bnel        $v0, $s0, . + 4 + (0xF << 2)
    ctx->pc = 0x1A9FE0u;
    {
        const bool branch_taken_0x1a9fe0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        if (branch_taken_0x1a9fe0) {
            ctx->pc = 0x1A9FE4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A9FE0u;
            // 0x1a9fe4: 0x8ce20000  lw          $v0, 0x0($a3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AA020u;
            goto label_1aa020;
        }
    }
    ctx->pc = 0x1A9FE8u;
    // 0x1a9fe8: 0x8ce30000  lw          $v1, 0x0($a3)
    ctx->pc = 0x1a9fe8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x1a9fec: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x1a9fecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x1a9ff0: 0x8ce60004  lw          $a2, 0x4($a3)
    ctx->pc = 0x1a9ff0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x1a9ff4: 0xe0282d  daddu       $a1, $a3, $zero
    ctx->pc = 0x1a9ff4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a9ff8: 0x8c44ca0c  lw          $a0, -0x35F4($v0)
    ctx->pc = 0x1a9ff8u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x29CA0Cu));
    // 0x1a9ffc: 0xacc30000  sw          $v1, 0x0($a2)
    ctx->pc = 0x1a9ffcu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
    // 0x1aa000: 0x8ce30000  lw          $v1, 0x0($a3)
    ctx->pc = 0x1aa000u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x1aa004: 0x8ce20004  lw          $v0, 0x4($a3)
    ctx->pc = 0x1aa004u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x1aa008: 0xac620004  sw          $v0, 0x4($v1)
    ctx->pc = 0x1aa008u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
    // 0x1aa00c: 0xace00000  sw          $zero, 0x0($a3)
    ctx->pc = 0x1aa00cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 0));
    // 0x1aa010: 0xc04f6c6  jal         func_13DB18
    ctx->pc = 0x1AA010u;
    SET_GPR_U32(ctx, 31, 0x1AA018u);
    ctx->pc = 0x1AA014u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AA010u;
    // 0x1aa014: 0xace00004  sw          $zero, 0x4($a3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB18u, 0x1AA010u, 0x1AA018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AA018u;
label_1aa018:
    // 0x1aa018: 0x10000048  b           . + 4 + (0x48 << 2)
    ctx->pc = 0x1AA018u;
    {
        const bool branch_taken_0x1aa018 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AA01Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA018u;
        // 0x1aa01c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aa018) {
            ctx->pc = 0x1AA13Cu;
            goto label_1aa13c;
        }
    }
    ctx->pc = 0x1AA020u;
label_1aa020:
    // 0x1aa020: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x1aa020u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1aa024: 0x1443ffec  bne         $v0, $v1, . + 4 + (-0x14 << 2)
    ctx->pc = 0x1AA024u;
    {
        const bool branch_taken_0x1aa024 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x1AA028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA024u;
        // 0x1aa028: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aa024) {
            ctx->pc = 0x1A9FD8u;
            if (runtime->eeCheckpointDue(21u)) {
                return;
            }
            goto label_1a9fd8;
        }
    }
    ctx->pc = 0x1AA02Cu;
    // 0x1aa02c: 0x10000043  b           . + 4 + (0x43 << 2)
    ctx->pc = 0x1AA02Cu;
    {
        const bool branch_taken_0x1aa02c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AA030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA02Cu;
        // 0x1aa030: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aa02c) {
            ctx->pc = 0x1AA13Cu;
            goto label_1aa13c;
        }
    }
    ctx->pc = 0x1AA034u;
label_1aa034:
    // 0x1aa034: 0x2443ffff  addiu       $v1, $v0, -0x1
    ctx->pc = 0x1aa034u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1aa038: 0x2c620005  sltiu       $v0, $v1, 0x5
    ctx->pc = 0x1aa038u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x1aa03c: 0x5040003f  beql        $v0, $zero, . + 4 + (0x3F << 2)
    ctx->pc = 0x1AA03Cu;
    {
        const bool branch_taken_0x1aa03c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1aa03c) {
            ctx->pc = 0x1AA040u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AA03Cu;
            // 0x1aa040: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AA13Cu;
            goto label_1aa13c;
        }
    }
    ctx->pc = 0x1AA044u;
    // 0x1aa044: 0x3c02002b  lui         $v0, 0x2B
    ctx->pc = 0x1aa044u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)43 << 16));
    // 0x1aa048: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1aa048u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1aa04c: 0x24424290  addiu       $v0, $v0, 0x4290
    ctx->pc = 0x1aa04cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 17040));
    // 0x1aa050: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x1aa050u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1aa054: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1aa054u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1aa058: 0x400008  jr          $v0
    ctx->pc = 0x1AA058u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x1AA060u: goto label_1aa060;
            case 0x1AA088u: goto label_1aa088;
            case 0x1AA0A0u: goto label_1aa0a0;
            case 0x1AA0D8u: goto label_1aa0d8;
            case 0x1AA100u: goto label_1aa100;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AA058u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1AA060u;
label_1aa060:
    // 0x1aa060: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1aa060u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1aa064: 0x54c20035  bnel        $a2, $v0, . + 4 + (0x35 << 2)
    ctx->pc = 0x1AA064u;
    {
        const bool branch_taken_0x1aa064 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        if (branch_taken_0x1aa064) {
            ctx->pc = 0x1AA068u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AA064u;
            // 0x1aa068: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AA13Cu;
            goto label_1aa13c;
        }
    }
    ctx->pc = 0x1AA06Cu;
    // 0x1aa06c: 0xc06a60e  jal         func_1A9838
    ctx->pc = 0x1AA06Cu;
    SET_GPR_U32(ctx, 31, 0x1AA074u);
    ctx->pc = 0x1AA070u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AA06Cu;
    // 0x1aa070: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A9838u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A9838u, 0x1AA06Cu, 0x1AA074u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AA074u;
label_1aa074:
    // 0x1aa074: 0x50400031  beql        $v0, $zero, . + 4 + (0x31 << 2)
    ctx->pc = 0x1AA074u;
    {
        const bool branch_taken_0x1aa074 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1aa074) {
            ctx->pc = 0x1AA078u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AA074u;
            // 0x1aa078: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AA13Cu;
            goto label_1aa13c;
        }
    }
    ctx->pc = 0x1AA07Cu;
    // 0x1aa07c: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x1AA07Cu;
    {
        const bool branch_taken_0x1aa07c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AA080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA07Cu;
        // 0x1aa080: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aa07c) {
            ctx->pc = 0x1AA0F0u;
            goto label_1aa0f0;
        }
    }
    ctx->pc = 0x1AA084u;
    // 0x1aa084: 0x0  nop
    ctx->pc = 0x1aa084u;
    // NOP
label_1aa088:
    // 0x1aa088: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1aa088u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1aa08c: 0x54c2002b  bnel        $a2, $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x1AA08Cu;
    {
        const bool branch_taken_0x1aa08c = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        if (branch_taken_0x1aa08c) {
            ctx->pc = 0x1AA090u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AA08Cu;
            // 0x1aa090: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AA13Cu;
            goto label_1aa13c;
        }
    }
    ctx->pc = 0x1AA094u;
    // 0x1aa094: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x1AA094u;
    {
        const bool branch_taken_0x1aa094 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AA098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA094u;
        // 0x1aa098: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aa094) {
            ctx->pc = 0x1AA0F0u;
            goto label_1aa0f0;
        }
    }
    ctx->pc = 0x1AA09Cu;
    // 0x1aa09c: 0x0  nop
    ctx->pc = 0x1aa09cu;
    // NOP
label_1aa0a0:
    // 0x1aa0a0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1aa0a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1aa0a4: 0x54c20025  bnel        $a2, $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x1AA0A4u;
    {
        const bool branch_taken_0x1aa0a4 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        if (branch_taken_0x1aa0a4) {
            ctx->pc = 0x1AA0A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AA0A4u;
            // 0x1aa0a8: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AA13Cu;
            goto label_1aa13c;
        }
    }
    ctx->pc = 0x1AA0ACu;
    // 0x1aa0ac: 0x52200023  beql        $s1, $zero, . + 4 + (0x23 << 2)
    ctx->pc = 0x1AA0ACu;
    {
        const bool branch_taken_0x1aa0ac = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x1aa0ac) {
            ctx->pc = 0x1AA0B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AA0ACu;
            // 0x1aa0b0: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AA13Cu;
            goto label_1aa13c;
        }
    }
    ctx->pc = 0x1AA0B4u;
    // 0x1aa0b4: 0x8e22002c  lw          $v0, 0x2C($s1)
    ctx->pc = 0x1aa0b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
    // 0x1aa0b8: 0x50400020  beql        $v0, $zero, . + 4 + (0x20 << 2)
    ctx->pc = 0x1AA0B8u;
    {
        const bool branch_taken_0x1aa0b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1aa0b8) {
            ctx->pc = 0x1AA0BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AA0B8u;
            // 0x1aa0bc: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AA13Cu;
            goto label_1aa13c;
        }
    }
    ctx->pc = 0x1AA0C0u;
    // 0x1aa0c0: 0x8c430054  lw          $v1, 0x54($v0)
    ctx->pc = 0x1aa0c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 84)));
    // 0x1aa0c4: 0x8e020054  lw          $v0, 0x54($s0)
    ctx->pc = 0x1aa0c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 84)));
    // 0x1aa0c8: 0x5462001c  bnel        $v1, $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x1AA0C8u;
    {
        const bool branch_taken_0x1aa0c8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1aa0c8) {
            ctx->pc = 0x1AA0CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AA0C8u;
            // 0x1aa0cc: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AA13Cu;
            goto label_1aa13c;
        }
    }
    ctx->pc = 0x1AA0D0u;
    // 0x1aa0d0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1AA0D0u;
    {
        const bool branch_taken_0x1aa0d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AA0D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA0D0u;
        // 0x1aa0d4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aa0d0) {
            ctx->pc = 0x1AA0F0u;
            goto label_1aa0f0;
        }
    }
    ctx->pc = 0x1AA0D8u;
label_1aa0d8:
    // 0x1aa0d8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1aa0d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1aa0dc: 0x54c20017  bnel        $a2, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x1AA0DCu;
    {
        const bool branch_taken_0x1aa0dc = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        if (branch_taken_0x1aa0dc) {
            ctx->pc = 0x1AA0E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AA0DCu;
            // 0x1aa0e0: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AA13Cu;
            goto label_1aa13c;
        }
    }
    ctx->pc = 0x1AA0E4u;
    // 0x1aa0e4: 0x52200015  beql        $s1, $zero, . + 4 + (0x15 << 2)
    ctx->pc = 0x1AA0E4u;
    {
        const bool branch_taken_0x1aa0e4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x1aa0e4) {
            ctx->pc = 0x1AA0E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AA0E4u;
            // 0x1aa0e8: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AA13Cu;
            goto label_1aa13c;
        }
    }
    ctx->pc = 0x1AA0ECu;
    // 0x1aa0ec: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1aa0ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1aa0f0:
    // 0x1aa0f0: 0xc06a416  jal         func_1A9058
    ctx->pc = 0x1AA0F0u;
    SET_GPR_U32(ctx, 31, 0x1AA0F8u);
    ctx->pc = 0x1AA0F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AA0F0u;
    // 0x1aa0f4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A9058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A9058u, 0x1AA0F0u, 0x1AA0F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AA0F8u;
label_1aa0f8:
    // 0x1aa0f8: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x1AA0F8u;
    {
        const bool branch_taken_0x1aa0f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AA0FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA0F8u;
        // 0x1aa0fc: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aa0f8) {
            ctx->pc = 0x1AA13Cu;
            goto label_1aa13c;
        }
    }
    ctx->pc = 0x1AA100u;
label_1aa100:
    // 0x1aa100: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1aa100u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1aa104: 0x54c2000d  bnel        $a2, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x1AA104u;
    {
        const bool branch_taken_0x1aa104 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        if (branch_taken_0x1aa104) {
            ctx->pc = 0x1AA108u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AA104u;
            // 0x1aa108: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AA13Cu;
            goto label_1aa13c;
        }
    }
    ctx->pc = 0x1AA10Cu;
    // 0x1aa10c: 0x5220000b  beql        $s1, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x1AA10Cu;
    {
        const bool branch_taken_0x1aa10c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x1aa10c) {
            ctx->pc = 0x1AA110u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AA10Cu;
            // 0x1aa110: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AA13Cu;
            goto label_1aa13c;
        }
    }
    ctx->pc = 0x1AA114u;
    // 0x1aa114: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1aa114u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aa118: 0xc0696f0  jal         func_1A5BC0
    ctx->pc = 0x1AA118u;
    SET_GPR_U32(ctx, 31, 0x1AA120u);
    ctx->pc = 0x1AA11Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AA118u;
    // 0x1aa11c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A5BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A5BC0u, 0x1AA118u, 0x1AA120u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AA120u;
label_1aa120:
    // 0x1aa120: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x1AA120u;
    {
        const bool branch_taken_0x1aa120 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1aa120) {
            ctx->pc = 0x1AA124u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AA120u;
            // 0x1aa124: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AA13Cu;
            goto label_1aa13c;
        }
    }
    ctx->pc = 0x1AA128u;
    // 0x1aa128: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1aa128u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aa12c: 0xc06a416  jal         func_1A9058
    ctx->pc = 0x1AA12Cu;
    SET_GPR_U32(ctx, 31, 0x1AA134u);
    ctx->pc = 0x1AA130u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AA12Cu;
    // 0x1aa130: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A9058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A9058u, 0x1AA12Cu, 0x1AA134u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AA134u;
label_1aa134:
    // 0x1aa134: 0x0  nop
    ctx->pc = 0x1aa134u;
    // NOP
label_1aa138:
    // 0x1aa138: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x1aa138u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_1aa13c:
    // 0x1aa13c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1aa13cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1aa140: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1aa140u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1aa144: 0xc7b40040  lwc1        $f20, 0x40($sp)
    ctx->pc = 0x1aa144u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1aa148: 0x3e00008  jr          $ra
    ctx->pc = 0x1AA148u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1AA14Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA148u;
        // 0x1aa14c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AA148u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1AA150u;
}
