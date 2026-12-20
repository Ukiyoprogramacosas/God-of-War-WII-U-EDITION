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

// Function: func_0010EA90
// Address: 0x10ea90 - 0x10f050
void func_0010EA90_0x10ea90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0010EA90_0x10ea90");
#endif

    switch (ctx->pc) {
        case 0x10eaf4u: goto label_10eaf4;
        case 0x10eb20u: goto label_10eb20;
        case 0x10eb50u: goto label_10eb50;
        case 0x10eb88u: goto label_10eb88;
        default: break;
    }

    ctx->pc = 0x10ea90u;

    // 0x10ea90: 0x27bdfe40  addiu       $sp, $sp, -0x1C0
    ctx->pc = 0x10ea90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966848));
    // 0x10ea94: 0x7fb001b0  sq          $s0, 0x1B0($sp)
    ctx->pc = 0x10ea94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 432), GPR_VEC(ctx, 16));
    // 0x10ea98: 0x7fb101a0  sq          $s1, 0x1A0($sp)
    ctx->pc = 0x10ea98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 416), GPR_VEC(ctx, 17));
    // 0x10ea9c: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x10ea9cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10eaa0: 0x7fb20190  sq          $s2, 0x190($sp)
    ctx->pc = 0x10eaa0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 400), GPR_VEC(ctx, 18));
    // 0x10eaa4: 0x7fb30180  sq          $s3, 0x180($sp)
    ctx->pc = 0x10eaa4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 384), GPR_VEC(ctx, 19));
    // 0x10eaa8: 0x7fb40170  sq          $s4, 0x170($sp)
    ctx->pc = 0x10eaa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 20));
    // 0x10eaac: 0x7fb50160  sq          $s5, 0x160($sp)
    ctx->pc = 0x10eaacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 21));
    // 0x10eab0: 0x7fb60150  sq          $s6, 0x150($sp)
    ctx->pc = 0x10eab0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 22));
    // 0x10eab4: 0x7fb70140  sq          $s7, 0x140($sp)
    ctx->pc = 0x10eab4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 23));
    // 0x10eab8: 0x7fbe0130  sq          $fp, 0x130($sp)
    ctx->pc = 0x10eab8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 30));
    // 0x10eabc: 0xffbf0120  sd          $ra, 0x120($sp)
    ctx->pc = 0x10eabcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 288), GPR_U64(ctx, 31));
    // 0x10eac0: 0xafa400f0  sw          $a0, 0xF0($sp)
    ctx->pc = 0x10eac0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 240), GPR_U32(ctx, 4));
    // 0x10eac4: 0x8e02007c  lw          $v0, 0x7C($s0)
    ctx->pc = 0x10eac4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 124)));
    // 0x10eac8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x10EAC8u;
    {
        const bool branch_taken_0x10eac8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10EACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10EAC8u;
        // 0x10eacc: 0xafa500f4  sw          $a1, 0xF4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 244), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10eac8) {
            ctx->pc = 0x10EAD8u;
            goto label_10ead8;
        }
    }
    ctx->pc = 0x10EAD0u;
    // 0x10ead0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x10EAD0u;
    {
        const bool branch_taken_0x10ead0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10EAD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10EAD0u;
        // 0x10ead4: 0x8c560064  lw          $s6, 0x64($v0) (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 100)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10ead0) {
            ctx->pc = 0x10EAF4u;
            goto label_10eaf4;
        }
    }
    ctx->pc = 0x10EAD8u;
label_10ead8:
    // 0x10ead8: 0x8e020078  lw          $v0, 0x78($s0)
    ctx->pc = 0x10ead8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 120)));
    // 0x10eadc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x10eadcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10eae0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x10eae0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10eae4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x10eae4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10eae8: 0x8c560064  lw          $s6, 0x64($v0)
    ctx->pc = 0x10eae8u;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 100)));
    // 0x10eaec: 0xc042c32  jal         func_10B0C8
    ctx->pc = 0x10EAECu;
    SET_GPR_U32(ctx, 31, 0x10EAF4u);
    ctx->pc = 0x10EAF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10EAECu;
    // 0x10eaf0: 0x2c0382d  daddu       $a3, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10B0C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10B0C8u, 0x10EAECu, 0x10EAF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10EAF4u;
label_10eaf4:
    // 0x10eaf4: 0x8fa200f4  lw          $v0, 0xF4($sp)
    ctx->pc = 0x10eaf4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 244)));
    // 0x10eaf8: 0x8c420058  lw          $v0, 0x58($v0)
    ctx->pc = 0x10eaf8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 88)));
    // 0x10eafc: 0xafa200f8  sw          $v0, 0xF8($sp)
    ctx->pc = 0x10eafcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 248), GPR_U32(ctx, 2));
    // 0x10eb00: 0x26020184  addiu       $v0, $s0, 0x184
    ctx->pc = 0x10eb00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 388));
    // 0x10eb04: 0x8e030204  lw          $v1, 0x204($s0)
    ctx->pc = 0x10eb04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 516)));
    // 0x10eb08: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x10eb08u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10eb0c: 0xafa30100  sw          $v1, 0x100($sp)
    ctx->pc = 0x10eb0cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 256), GPR_U32(ctx, 3));
    // 0x10eb10: 0x8e100208  lw          $s0, 0x208($s0)
    ctx->pc = 0x10eb10u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 520)));
    // 0x10eb14: 0x1060013b  beqz        $v1, . + 4 + (0x13B << 2)
    ctx->pc = 0x10EB14u;
    {
        const bool branch_taken_0x10eb14 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x10EB18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10EB14u;
        // 0x10eb18: 0xafb000fc  sw          $s0, 0xFC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 252), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10eb14) {
            ctx->pc = 0x10F004u;
            goto label_10f004;
        }
    }
    ctx->pc = 0x10EB1Cu;
    // 0x10eb1c: 0x40f02d  daddu       $fp, $v0, $zero
    ctx->pc = 0x10eb1cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_10eb20:
    // 0x10eb20: 0x87d40000  lh          $s4, 0x0($fp)
    ctx->pc = 0x10eb20u;
    SET_GPR_S32(ctx, 20, (int16_t)READ16(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x10eb24: 0x12800132  beqz        $s4, . + 4 + (0x132 << 2)
    ctx->pc = 0x10EB24u;
    {
        const bool branch_taken_0x10eb24 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x10EB28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10EB24u;
        // 0x10eb28: 0x8fa400f0  lw          $a0, 0xF0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10eb24) {
            ctx->pc = 0x10EFF0u;
            goto label_10eff0;
        }
    }
    ctx->pc = 0x10EB2Cu;
    // 0x10eb2c: 0x151180  sll         $v0, $s5, 6
    ctx->pc = 0x10eb2cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 21), 6));
    // 0x10eb30: 0x8fa600f8  lw          $a2, 0xF8($sp)
    ctx->pc = 0x10eb30u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 248)));
    // 0x10eb34: 0x151a00  sll         $v1, $s5, 8
    ctx->pc = 0x10eb34u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 21), 8));
    // 0x10eb38: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x10eb38u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10eb3c: 0x648821  addu        $s1, $v1, $a0
    ctx->pc = 0x10eb3cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x10eb40: 0x2408000f  addiu       $t0, $zero, 0xF
    ctx->pc = 0x10eb40u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x10eb44: 0x469021  addu        $s2, $v0, $a2
    ctx->pc = 0x10eb44u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x10eb48: 0x56b821  addu        $s7, $v0, $s6
    ctx->pc = 0x10eb48u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 22)));
    // 0x10eb4c: 0x0  nop
    ctx->pc = 0x10eb4cu;
    // NOP
label_10eb50:
    // 0x10eb50: 0x1141024  and         $v0, $t0, $s4
    ctx->pc = 0x10eb50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 8) & GPR_U64(ctx, 20));
    // 0x10eb54: 0x1040011c  beqz        $v0, . + 4 + (0x11C << 2)
    ctx->pc = 0x10EB54u;
    {
        const bool branch_taken_0x10eb54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10EB58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10EB54u;
        // 0x10eb58: 0x81027  nor         $v0, $zero, $t0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10eb54) {
            ctx->pc = 0x10EFC8u;
            goto label_10efc8;
        }
    }
    ctx->pc = 0x10EB5Cu;
    // 0x10eb5c: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x10eb5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x10eb60: 0x30470002  andi        $a3, $v0, 0x2
    ctx->pc = 0x10eb60u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x10eb64: 0x10e000dc  beqz        $a3, . + 4 + (0xDC << 2)
    ctx->pc = 0x10EB64u;
    {
        const bool branch_taken_0x10eb64 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x10EB68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10EB64u;
        // 0x10eb68: 0x220802d  daddu       $s0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10eb64) {
            ctx->pc = 0x10EED8u;
            goto label_10eed8;
        }
    }
    ctx->pc = 0x10EB6Cu;
    // 0x10eb6c: 0x30428000  andi        $v0, $v0, 0x8000
    ctx->pc = 0x10eb6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32768);
    // 0x10eb70: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x10EB70u;
    {
        const bool branch_taken_0x10eb70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10EB74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10EB70u;
        // 0x10eb74: 0x8fa700fc  lw          $a3, 0xFC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 252)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10eb70) {
            ctx->pc = 0x10EB90u;
            goto label_10eb90;
        }
    }
    ctx->pc = 0x10EB78u;
    // 0x10eb78: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x10eb78u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10eb7c: 0x7fa80110  sq          $t0, 0x110($sp)
    ctx->pc = 0x10eb7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 8));
    // 0x10eb80: 0xc04294c  jal         func_10A530
    ctx->pc = 0x10EB80u;
    SET_GPR_U32(ctx, 31, 0x10EB88u);
    ctx->pc = 0x10EB84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10EB80u;
    // 0x10eb84: 0xf32021  addu        $a0, $a3, $s3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 19)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10A530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10A530u, 0x10EB80u, 0x10EB88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10EB88u;
label_10eb88:
    // 0x10eb88: 0x100000c5  b           . + 4 + (0xC5 << 2)
    ctx->pc = 0x10EB88u;
    {
        const bool branch_taken_0x10eb88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10EB8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10EB88u;
        // 0x10eb8c: 0x7ba80110  lq          $t0, 0x110($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 8, READ128(ADD32(GPR_U32(ctx, 29), 272)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10eb88) {
            ctx->pc = 0x10EEA0u;
            goto label_10eea0;
        }
    }
    ctx->pc = 0x10EB90u;
label_10eb90:
    // 0x10eb90: 0x8fa200fc  lw          $v0, 0xFC($sp)
    ctx->pc = 0x10eb90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 252)));
    // 0x10eb94: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x10eb94u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x10eb98: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x10eb98u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x10eb9c: 0x2623021  addu        $a2, $s3, $v0
    ctx->pc = 0x10eb9cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x10eba0: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x10eba0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x10eba4: 0x21383  sra         $v0, $v0, 14
    ctx->pc = 0x10eba4u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 14));
    // 0x10eba8: 0x30443fff  andi        $a0, $v0, 0x3FFF
    ctx->pc = 0x10eba8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16383);
    // 0x10ebac: 0x24821000  addiu       $v0, $a0, 0x1000
    ctx->pc = 0x10ebacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4096));
    // 0x10ebb0: 0x2c832000  sltiu       $v1, $a0, 0x2000
    ctx->pc = 0x10ebb0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)8192) ? 1 : 0);
    // 0x10ebb4: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x10EBB4u;
    {
        const bool branch_taken_0x10ebb4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x10EBB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10EBB4u;
        // 0x10ebb8: 0x30453fff  andi        $a1, $v0, 0x3FFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16383);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10ebb4) {
            ctx->pc = 0x10EBC8u;
            goto label_10ebc8;
        }
    }
    ctx->pc = 0x10EBBCu;
    // 0x10ebbc: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x10ebbcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x10ebc0: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x10ebc0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x10ebc4: 0x2484e000  addiu       $a0, $a0, -0x2000
    ctx->pc = 0x10ebc4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294959104));
label_10ebc8:
    // 0x10ebc8: 0x2c821000  sltiu       $v0, $a0, 0x1000
    ctx->pc = 0x10ebc8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)4096) ? 1 : 0);
    // 0x10ebcc: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x10EBCCu;
    {
        const bool branch_taken_0x10ebcc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x10EBD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10EBCCu;
        // 0x10ebd0: 0x41080  sll         $v0, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10ebcc) {
            ctx->pc = 0x10EBE8u;
            goto label_10ebe8;
        }
    }
    ctx->pc = 0x10EBD4u;
    // 0x10ebd4: 0x24022000  addiu       $v0, $zero, 0x2000
    ctx->pc = 0x10ebd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    // 0x10ebd8: 0x442023  subu        $a0, $v0, $a0
    ctx->pc = 0x10ebd8u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x10ebdc: 0x2c821000  sltiu       $v0, $a0, 0x1000
    ctx->pc = 0x10ebdcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)4096) ? 1 : 0);
    // 0x10ebe0: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x10EBE0u;
    {
        const bool branch_taken_0x10ebe0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10EBE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10EBE0u;
        // 0x10ebe4: 0x41080  sll         $v0, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10ebe0) {
            ctx->pc = 0x10EBFCu;
            goto label_10ebfc;
        }
    }
    ctx->pc = 0x10EBE8u;
label_10ebe8:
    // 0x10ebe8: 0x3c037000  lui         $v1, 0x7000
    ctx->pc = 0x10ebe8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)28672 << 16));
    // 0x10ebec: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x10ebecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x10ebf0: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x10ebf0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x10ebf4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x10EBF4u;
    {
        const bool branch_taken_0x10ebf4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10EBF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10EBF4u;
        // 0x10ebf8: 0x46020282  mul.s       $f10, $f0, $f2 (Delay Slot)
        ctx->f[10] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10ebf4) {
            ctx->pc = 0x10EC00u;
            goto label_10ec00;
        }
    }
    ctx->pc = 0x10EBFCu;
label_10ebfc:
    // 0x10ebfc: 0x46001286  mov.s       $f10, $f2
    ctx->pc = 0x10ebfcu;
    ctx->f[10] = FPU_MOV_S(ctx->f[2]);
label_10ec00:
    // 0x10ec00: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x10ec00u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x10ec04: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x10ec04u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x10ec08: 0x28a22000  slti        $v0, $a1, 0x2000
    ctx->pc = 0x10ec08u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)8192) ? 1 : 0);
    // 0x10ec0c: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x10EC0Cu;
    {
        const bool branch_taken_0x10ec0c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x10EC10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10EC0Cu;
        // 0x10ec10: 0x28a21000  slti        $v0, $a1, 0x1000 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4096) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10ec0c) {
            ctx->pc = 0x10EC24u;
            goto label_10ec24;
        }
    }
    ctx->pc = 0x10EC14u;
    // 0x10ec14: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x10ec14u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x10ec18: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x10ec18u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x10ec1c: 0x24a5e000  addiu       $a1, $a1, -0x2000
    ctx->pc = 0x10ec1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959104));
    // 0x10ec20: 0x28a21000  slti        $v0, $a1, 0x1000
    ctx->pc = 0x10ec20u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4096) ? 1 : 0);
label_10ec24:
    // 0x10ec24: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x10EC24u;
    {
        const bool branch_taken_0x10ec24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x10EC28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10EC24u;
        // 0x10ec28: 0x51080  sll         $v0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10ec24) {
            ctx->pc = 0x10EC40u;
            goto label_10ec40;
        }
    }
    ctx->pc = 0x10EC2Cu;
    // 0x10ec2c: 0x24022000  addiu       $v0, $zero, 0x2000
    ctx->pc = 0x10ec2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    // 0x10ec30: 0x452823  subu        $a1, $v0, $a1
    ctx->pc = 0x10ec30u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x10ec34: 0x28a21000  slti        $v0, $a1, 0x1000
    ctx->pc = 0x10ec34u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4096) ? 1 : 0);
    // 0x10ec38: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x10EC38u;
    {
        const bool branch_taken_0x10ec38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10EC3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10EC38u;
        // 0x10ec3c: 0x51080  sll         $v0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10ec38) {
            ctx->pc = 0x10EC54u;
            goto label_10ec54;
        }
    }
    ctx->pc = 0x10EC40u;
label_10ec40:
    // 0x10ec40: 0x3c037000  lui         $v1, 0x7000
    ctx->pc = 0x10ec40u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)28672 << 16));
    // 0x10ec44: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x10ec44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x10ec48: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x10ec48u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x10ec4c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x10EC4Cu;
    {
        const bool branch_taken_0x10ec4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10EC50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10EC4Cu;
        // 0x10ec50: 0x46010242  mul.s       $f9, $f0, $f1 (Delay Slot)
        ctx->f[9] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10ec4c) {
            ctx->pc = 0x10EC58u;
            goto label_10ec58;
        }
    }
    ctx->pc = 0x10EC54u;
label_10ec54:
    // 0x10ec54: 0x46000a46  mov.s       $f9, $f1
    ctx->pc = 0x10ec54u;
    ctx->f[9] = FPU_MOV_S(ctx->f[1]);
label_10ec58:
    // 0x10ec58: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x10ec58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x10ec5c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x10ec5cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x10ec60: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x10ec60u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x10ec64: 0x21383  sra         $v0, $v0, 14
    ctx->pc = 0x10ec64u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 14));
    // 0x10ec68: 0x30443fff  andi        $a0, $v0, 0x3FFF
    ctx->pc = 0x10ec68u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16383);
    // 0x10ec6c: 0x24821000  addiu       $v0, $a0, 0x1000
    ctx->pc = 0x10ec6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4096));
    // 0x10ec70: 0x2c832000  sltiu       $v1, $a0, 0x2000
    ctx->pc = 0x10ec70u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)8192) ? 1 : 0);
    // 0x10ec74: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x10EC74u;
    {
        const bool branch_taken_0x10ec74 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x10EC78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10EC74u;
        // 0x10ec78: 0x30453fff  andi        $a1, $v0, 0x3FFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16383);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10ec74) {
            ctx->pc = 0x10EC88u;
            goto label_10ec88;
        }
    }
    ctx->pc = 0x10EC7Cu;
    // 0x10ec7c: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x10ec7cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x10ec80: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x10ec80u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x10ec84: 0x2484e000  addiu       $a0, $a0, -0x2000
    ctx->pc = 0x10ec84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294959104));
label_10ec88:
    // 0x10ec88: 0x2c821000  sltiu       $v0, $a0, 0x1000
    ctx->pc = 0x10ec88u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)4096) ? 1 : 0);
    // 0x10ec8c: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x10EC8Cu;
    {
        const bool branch_taken_0x10ec8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x10EC90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10EC8Cu;
        // 0x10ec90: 0x41080  sll         $v0, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10ec8c) {
            ctx->pc = 0x10ECA8u;
            goto label_10eca8;
        }
    }
    ctx->pc = 0x10EC94u;
    // 0x10ec94: 0x24022000  addiu       $v0, $zero, 0x2000
    ctx->pc = 0x10ec94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    // 0x10ec98: 0x442023  subu        $a0, $v0, $a0
    ctx->pc = 0x10ec98u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x10ec9c: 0x2c821000  sltiu       $v0, $a0, 0x1000
    ctx->pc = 0x10ec9cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)4096) ? 1 : 0);
    // 0x10eca0: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x10ECA0u;
    {
        const bool branch_taken_0x10eca0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10ECA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10ECA0u;
        // 0x10eca4: 0x41080  sll         $v0, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10eca0) {
            ctx->pc = 0x10ECBCu;
            goto label_10ecbc;
        }
    }
    ctx->pc = 0x10ECA8u;
label_10eca8:
    // 0x10eca8: 0x3c037000  lui         $v1, 0x7000
    ctx->pc = 0x10eca8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)28672 << 16));
    // 0x10ecac: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x10ecacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x10ecb0: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x10ecb0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x10ecb4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x10ECB4u;
    {
        const bool branch_taken_0x10ecb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10ECB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10ECB4u;
        // 0x10ecb8: 0x46020202  mul.s       $f8, $f0, $f2 (Delay Slot)
        ctx->f[8] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10ecb4) {
            ctx->pc = 0x10ECC0u;
            goto label_10ecc0;
        }
    }
    ctx->pc = 0x10ECBCu;
label_10ecbc:
    // 0x10ecbc: 0x46001206  mov.s       $f8, $f2
    ctx->pc = 0x10ecbcu;
    ctx->f[8] = FPU_MOV_S(ctx->f[2]);
label_10ecc0:
    // 0x10ecc0: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x10ecc0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x10ecc4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x10ecc4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x10ecc8: 0x28a22000  slti        $v0, $a1, 0x2000
    ctx->pc = 0x10ecc8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)8192) ? 1 : 0);
    // 0x10eccc: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x10ECCCu;
    {
        const bool branch_taken_0x10eccc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x10ECD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10ECCCu;
        // 0x10ecd0: 0x28a21000  slti        $v0, $a1, 0x1000 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4096) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10eccc) {
            ctx->pc = 0x10ECE4u;
            goto label_10ece4;
        }
    }
    ctx->pc = 0x10ECD4u;
    // 0x10ecd4: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x10ecd4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x10ecd8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x10ecd8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x10ecdc: 0x24a5e000  addiu       $a1, $a1, -0x2000
    ctx->pc = 0x10ecdcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959104));
    // 0x10ece0: 0x28a21000  slti        $v0, $a1, 0x1000
    ctx->pc = 0x10ece0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4096) ? 1 : 0);
label_10ece4:
    // 0x10ece4: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x10ECE4u;
    {
        const bool branch_taken_0x10ece4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x10ECE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10ECE4u;
        // 0x10ece8: 0x51080  sll         $v0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10ece4) {
            ctx->pc = 0x10ED00u;
            goto label_10ed00;
        }
    }
    ctx->pc = 0x10ECECu;
    // 0x10ecec: 0x24022000  addiu       $v0, $zero, 0x2000
    ctx->pc = 0x10ececu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    // 0x10ecf0: 0x452823  subu        $a1, $v0, $a1
    ctx->pc = 0x10ecf0u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x10ecf4: 0x28a21000  slti        $v0, $a1, 0x1000
    ctx->pc = 0x10ecf4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4096) ? 1 : 0);
    // 0x10ecf8: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x10ECF8u;
    {
        const bool branch_taken_0x10ecf8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10ECFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10ECF8u;
        // 0x10ecfc: 0x51080  sll         $v0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10ecf8) {
            ctx->pc = 0x10ED14u;
            goto label_10ed14;
        }
    }
    ctx->pc = 0x10ED00u;
label_10ed00:
    // 0x10ed00: 0x3c037000  lui         $v1, 0x7000
    ctx->pc = 0x10ed00u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)28672 << 16));
    // 0x10ed04: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x10ed04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x10ed08: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x10ed08u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x10ed0c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x10ED0Cu;
    {
        const bool branch_taken_0x10ed0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10ED10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10ED0Cu;
        // 0x10ed10: 0x460101c2  mul.s       $f7, $f0, $f1 (Delay Slot)
        ctx->f[7] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10ed0c) {
            ctx->pc = 0x10ED18u;
            goto label_10ed18;
        }
    }
    ctx->pc = 0x10ED14u;
label_10ed14:
    // 0x10ed14: 0x460009c6  mov.s       $f7, $f1
    ctx->pc = 0x10ed14u;
    ctx->f[7] = FPU_MOV_S(ctx->f[1]);
label_10ed18:
    // 0x10ed18: 0x8cc20008  lw          $v0, 0x8($a2)
    ctx->pc = 0x10ed18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x10ed1c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x10ed1cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x10ed20: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x10ed20u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x10ed24: 0x21383  sra         $v0, $v0, 14
    ctx->pc = 0x10ed24u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 14));
    // 0x10ed28: 0x30443fff  andi        $a0, $v0, 0x3FFF
    ctx->pc = 0x10ed28u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16383);
    // 0x10ed2c: 0x24821000  addiu       $v0, $a0, 0x1000
    ctx->pc = 0x10ed2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4096));
    // 0x10ed30: 0x2c832000  sltiu       $v1, $a0, 0x2000
    ctx->pc = 0x10ed30u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)8192) ? 1 : 0);
    // 0x10ed34: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x10ED34u;
    {
        const bool branch_taken_0x10ed34 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x10ED38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10ED34u;
        // 0x10ed38: 0x30453fff  andi        $a1, $v0, 0x3FFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16383);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10ed34) {
            ctx->pc = 0x10ED48u;
            goto label_10ed48;
        }
    }
    ctx->pc = 0x10ED3Cu;
    // 0x10ed3c: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x10ed3cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x10ed40: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x10ed40u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x10ed44: 0x2484e000  addiu       $a0, $a0, -0x2000
    ctx->pc = 0x10ed44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294959104));
label_10ed48:
    // 0x10ed48: 0x2c821000  sltiu       $v0, $a0, 0x1000
    ctx->pc = 0x10ed48u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)4096) ? 1 : 0);
    // 0x10ed4c: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x10ED4Cu;
    {
        const bool branch_taken_0x10ed4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x10ED50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10ED4Cu;
        // 0x10ed50: 0x41080  sll         $v0, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10ed4c) {
            ctx->pc = 0x10ED68u;
            goto label_10ed68;
        }
    }
    ctx->pc = 0x10ED54u;
    // 0x10ed54: 0x24022000  addiu       $v0, $zero, 0x2000
    ctx->pc = 0x10ed54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    // 0x10ed58: 0x442023  subu        $a0, $v0, $a0
    ctx->pc = 0x10ed58u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x10ed5c: 0x2c821000  sltiu       $v0, $a0, 0x1000
    ctx->pc = 0x10ed5cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)4096) ? 1 : 0);
    // 0x10ed60: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x10ED60u;
    {
        const bool branch_taken_0x10ed60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10ED64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10ED60u;
        // 0x10ed64: 0x41080  sll         $v0, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10ed60) {
            ctx->pc = 0x10ED7Cu;
            goto label_10ed7c;
        }
    }
    ctx->pc = 0x10ED68u;
label_10ed68:
    // 0x10ed68: 0x3c037000  lui         $v1, 0x7000
    ctx->pc = 0x10ed68u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)28672 << 16));
    // 0x10ed6c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x10ed6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x10ed70: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x10ed70u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x10ed74: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x10ED74u;
    {
        const bool branch_taken_0x10ed74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10ED78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10ED74u;
        // 0x10ed78: 0x46010182  mul.s       $f6, $f0, $f1 (Delay Slot)
        ctx->f[6] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10ed74) {
            ctx->pc = 0x10ED80u;
            goto label_10ed80;
        }
    }
    ctx->pc = 0x10ED7Cu;
label_10ed7c:
    // 0x10ed7c: 0x46000986  mov.s       $f6, $f1
    ctx->pc = 0x10ed7cu;
    ctx->f[6] = FPU_MOV_S(ctx->f[1]);
label_10ed80:
    // 0x10ed80: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x10ed80u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x10ed84: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x10ed84u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x10ed88: 0x28a22000  slti        $v0, $a1, 0x2000
    ctx->pc = 0x10ed88u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)8192) ? 1 : 0);
    // 0x10ed8c: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x10ED8Cu;
    {
        const bool branch_taken_0x10ed8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x10ED90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10ED8Cu;
        // 0x10ed90: 0x28a21000  slti        $v0, $a1, 0x1000 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4096) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10ed8c) {
            ctx->pc = 0x10EDA4u;
            goto label_10eda4;
        }
    }
    ctx->pc = 0x10ED94u;
    // 0x10ed94: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x10ed94u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x10ed98: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x10ed98u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x10ed9c: 0x24a5e000  addiu       $a1, $a1, -0x2000
    ctx->pc = 0x10ed9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959104));
    // 0x10eda0: 0x28a21000  slti        $v0, $a1, 0x1000
    ctx->pc = 0x10eda0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4096) ? 1 : 0);
label_10eda4:
    // 0x10eda4: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x10EDA4u;
    {
        const bool branch_taken_0x10eda4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x10EDA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10EDA4u;
        // 0x10eda8: 0x51080  sll         $v0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10eda4) {
            ctx->pc = 0x10EDC0u;
            goto label_10edc0;
        }
    }
    ctx->pc = 0x10EDACu;
    // 0x10edac: 0x24022000  addiu       $v0, $zero, 0x2000
    ctx->pc = 0x10edacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    // 0x10edb0: 0x452823  subu        $a1, $v0, $a1
    ctx->pc = 0x10edb0u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x10edb4: 0x28a21000  slti        $v0, $a1, 0x1000
    ctx->pc = 0x10edb4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4096) ? 1 : 0);
    // 0x10edb8: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x10EDB8u;
    {
        const bool branch_taken_0x10edb8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10EDBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10EDB8u;
        // 0x10edbc: 0x51080  sll         $v0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10edb8) {
            ctx->pc = 0x10EDD4u;
            goto label_10edd4;
        }
    }
    ctx->pc = 0x10EDC0u;
label_10edc0:
    // 0x10edc0: 0x3c037000  lui         $v1, 0x7000
    ctx->pc = 0x10edc0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)28672 << 16));
    // 0x10edc4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x10edc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x10edc8: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x10edc8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x10edcc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x10EDCCu;
    {
        const bool branch_taken_0x10edcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10EDD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10EDCCu;
        // 0x10edd0: 0x46010142  mul.s       $f5, $f0, $f1 (Delay Slot)
        ctx->f[5] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10edcc) {
            ctx->pc = 0x10EDD8u;
            goto label_10edd8;
        }
    }
    ctx->pc = 0x10EDD4u;
label_10edd4:
    // 0x10edd4: 0x46000946  mov.s       $f5, $f1
    ctx->pc = 0x10edd4u;
    ctx->f[5] = FPU_MOV_S(ctx->f[1]);
label_10edd8:
    // 0x10edd8: 0x46004087  neg.s       $f2, $f8
    ctx->pc = 0x10edd8u;
    ctx->f[2] = FPU_NEG_S(ctx->f[8]);
    // 0x10eddc: 0x46053842  mul.s       $f1, $f7, $f5
    ctx->pc = 0x10eddcu;
    ctx->f[1] = FPU_MUL_S(ctx->f[7], ctx->f[5]);
    // 0x10ede0: 0x46063802  mul.s       $f0, $f7, $f6
    ctx->pc = 0x10ede0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[7], ctx->f[6]);
    // 0x10ede4: 0x44060000  mfc1        $a2, $f0
    ctx->pc = 0x10ede4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x10ede8: 0x44070800  mfc1        $a3, $f1
    ctx->pc = 0x10ede8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 7, bits); }
    // 0x10edec: 0x70c71b89  pcpyld      $v1, $a2, $a3
    ctx->pc = 0x10edecu;
    SET_GPR_VEC(ctx, 3, PS2_PCPYLD(GPR_VEC(ctx, 6), GPR_VEC(ctx, 7)));
    // 0x10edf0: 0x46085002  mul.s       $f0, $f10, $f8
    ctx->pc = 0x10edf0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[10], ctx->f[8]);
    // 0x10edf4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x10edf4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10edf8: 0x46064902  mul.s       $f4, $f9, $f6
    ctx->pc = 0x10edf8u;
    ctx->f[4] = FPU_MUL_S(ctx->f[9], ctx->f[6]);
    // 0x10edfc: 0x460548c2  mul.s       $f3, $f9, $f5
    ctx->pc = 0x10edfcu;
    ctx->f[3] = FPU_MUL_S(ctx->f[9], ctx->f[5]);
    // 0x10ee00: 0x46060042  mul.s       $f1, $f0, $f6
    ctx->pc = 0x10ee00u;
    ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[6]);
    // 0x10ee04: 0x46050002  mul.s       $f0, $f0, $f5
    ctx->pc = 0x10ee04u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[5]);
    // 0x10ee08: 0x44071000  mfc1        $a3, $f2
    ctx->pc = 0x10ee08u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 7, bits); }
    // 0x10ee0c: 0x70c71389  pcpyld      $v0, $a2, $a3
    ctx->pc = 0x10ee0cu;
    SET_GPR_VEC(ctx, 2, PS2_PCPYLD(GPR_VEC(ctx, 6), GPR_VEC(ctx, 7)));
    // 0x10ee10: 0x46075082  mul.s       $f2, $f10, $f7
    ctx->pc = 0x10ee10u;
    ctx->f[2] = FPU_MUL_S(ctx->f[10], ctx->f[7]);
    // 0x10ee14: 0x704314c8  ppacw       $v0, $v0, $v1
    ctx->pc = 0x10ee14u;
    SET_GPR_VEC(ctx, 2, PS2_PPACW(GPR_VEC(ctx, 2), GPR_VEC(ctx, 3)));
    // 0x10ee18: 0x46040001  sub.s       $f0, $f0, $f4
    ctx->pc = 0x10ee18u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[4]);
    // 0x10ee1c: 0x46030840  add.s       $f1, $f1, $f3
    ctx->pc = 0x10ee1cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[3]);
    // 0x10ee20: 0x7e020000  sq          $v0, 0x0($s0)
    ctx->pc = 0x10ee20u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 0), GPR_VEC(ctx, 2));
    // 0x10ee24: 0x7fa20000  sq          $v0, 0x0($sp)
    ctx->pc = 0x10ee24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 2));
    // 0x10ee28: 0x7fa200b0  sq          $v0, 0xB0($sp)
    ctx->pc = 0x10ee28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 2));
    // 0x10ee2c: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x10ee2cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x10ee30: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x10ee30u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10ee34: 0x44060000  mfc1        $a2, $f0
    ctx->pc = 0x10ee34u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x10ee38: 0x70461b89  pcpyld      $v1, $v0, $a2
    ctx->pc = 0x10ee38u;
    SET_GPR_VEC(ctx, 3, PS2_PCPYLD(GPR_VEC(ctx, 2), GPR_VEC(ctx, 6)));
    // 0x10ee3c: 0x46084802  mul.s       $f0, $f9, $f8
    ctx->pc = 0x10ee3cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[9], ctx->f[8]);
    // 0x10ee40: 0x44061000  mfc1        $a2, $f2
    ctx->pc = 0x10ee40u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x10ee44: 0x46055102  mul.s       $f4, $f10, $f5
    ctx->pc = 0x10ee44u;
    ctx->f[4] = FPU_MUL_S(ctx->f[10], ctx->f[5]);
    // 0x10ee48: 0x70e61389  pcpyld      $v0, $a3, $a2
    ctx->pc = 0x10ee48u;
    SET_GPR_VEC(ctx, 2, PS2_PCPYLD(GPR_VEC(ctx, 7), GPR_VEC(ctx, 6)));
    // 0x10ee4c: 0x46060082  mul.s       $f2, $f0, $f6
    ctx->pc = 0x10ee4cu;
    ctx->f[2] = FPU_MUL_S(ctx->f[0], ctx->f[6]);
    // 0x10ee50: 0x704314c8  ppacw       $v0, $v0, $v1
    ctx->pc = 0x10ee50u;
    SET_GPR_VEC(ctx, 2, PS2_PPACW(GPR_VEC(ctx, 2), GPR_VEC(ctx, 3)));
    // 0x10ee54: 0x460650c2  mul.s       $f3, $f10, $f6
    ctx->pc = 0x10ee54u;
    ctx->f[3] = FPU_MUL_S(ctx->f[10], ctx->f[6]);
    // 0x10ee58: 0x7e020010  sq          $v0, 0x10($s0)
    ctx->pc = 0x10ee58u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 16), GPR_VEC(ctx, 2));
    // 0x10ee5c: 0x46050002  mul.s       $f0, $f0, $f5
    ctx->pc = 0x10ee5cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[5]);
    // 0x10ee60: 0x7fa20010  sq          $v0, 0x10($sp)
    ctx->pc = 0x10ee60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 2));
    // 0x10ee64: 0x46074842  mul.s       $f1, $f9, $f7
    ctx->pc = 0x10ee64u;
    ctx->f[1] = FPU_MUL_S(ctx->f[9], ctx->f[7]);
    // 0x10ee68: 0x7fa200c0  sq          $v0, 0xC0($sp)
    ctx->pc = 0x10ee68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 2));
    // 0x10ee6c: 0x46041081  sub.s       $f2, $f2, $f4
    ctx->pc = 0x10ee6cu;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[4]);
    // 0x10ee70: 0x46030000  add.s       $f0, $f0, $f3
    ctx->pc = 0x10ee70u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[3]);
    // 0x10ee74: 0x44071000  mfc1        $a3, $f2
    ctx->pc = 0x10ee74u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 7, bits); }
    // 0x10ee78: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x10ee78u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10ee7c: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x10ee7cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x10ee80: 0x70e21b89  pcpyld      $v1, $a3, $v0
    ctx->pc = 0x10ee80u;
    SET_GPR_VEC(ctx, 3, PS2_PCPYLD(GPR_VEC(ctx, 7), GPR_VEC(ctx, 2)));
    // 0x10ee84: 0x44070800  mfc1        $a3, $f1
    ctx->pc = 0x10ee84u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 7, bits); }
    // 0x10ee88: 0x70c71389  pcpyld      $v0, $a2, $a3
    ctx->pc = 0x10ee88u;
    SET_GPR_VEC(ctx, 2, PS2_PCPYLD(GPR_VEC(ctx, 6), GPR_VEC(ctx, 7)));
    // 0x10ee8c: 0x704314c8  ppacw       $v0, $v0, $v1
    ctx->pc = 0x10ee8cu;
    SET_GPR_VEC(ctx, 2, PS2_PPACW(GPR_VEC(ctx, 2), GPR_VEC(ctx, 3)));
    // 0x10ee90: 0x7e020020  sq          $v0, 0x20($s0)
    ctx->pc = 0x10ee90u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 32), GPR_VEC(ctx, 2));
    // 0x10ee94: 0x7fa20020  sq          $v0, 0x20($sp)
    ctx->pc = 0x10ee94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 2));
    // 0x10ee98: 0x7fa200d0  sq          $v0, 0xD0($sp)
    ctx->pc = 0x10ee98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 2));
    // 0x10ee9c: 0x0  nop
    ctx->pc = 0x10ee9cu;
    // NOP
label_10eea0:
    // 0x10eea0: 0xdae10000  lqc2        $vf1, 0x0($s7)
    ctx->pc = 0x10eea0u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 23), 0)));
    // 0x10eea4: 0xda030000  lqc2        $vf3, 0x0($s0)
    ctx->pc = 0x10eea4u;
    ctx->vu0_vf[3] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x10eea8: 0xda040010  lqc2        $vf4, 0x10($s0)
    ctx->pc = 0x10eea8u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x10eeac: 0x4be118d8  vmulx.xyzw  $vf3, $vf3, $vf1x
    ctx->pc = 0x10eeacu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[3], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x10eeb0: 0xda020020  lqc2        $vf2, 0x20($s0)
    ctx->pc = 0x10eeb0u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x10eeb4: 0x4be12119  vmuly.xyzw  $vf4, $vf4, $vf1y
    ctx->pc = 0x10eeb4u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[4] = _mm_blendv_ps(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
    // 0x10eeb8: 0x4be1109a  vmulz.xyzw  $vf2, $vf2, $vf1z
    ctx->pc = 0x10eeb8u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x10eebc: 0xfa030000  sqc2        $vf3, 0x0($s0)
    ctx->pc = 0x10eebcu;
    WRITE128(ADD32(GPR_U32(ctx, 16), 0), _mm_castps_si128(ctx->vu0_vf[3]));
    // 0x10eec0: 0xfa040010  sqc2        $vf4, 0x10($s0)
    ctx->pc = 0x10eec0u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 16), _mm_castps_si128(ctx->vu0_vf[4]));
    // 0x10eec4: 0xfa020020  sqc2        $vf2, 0x20($s0)
    ctx->pc = 0x10eec4u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 32), _mm_castps_si128(ctx->vu0_vf[2]));
    // 0x10eec8: 0xfba30030  sqc2        $vf3, 0x30($sp)
    ctx->pc = 0x10eec8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), _mm_castps_si128(ctx->vu0_vf[3]));
    // 0x10eecc: 0xfba40040  sqc2        $vf4, 0x40($sp)
    ctx->pc = 0x10eeccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), _mm_castps_si128(ctx->vu0_vf[4]));
    // 0x10eed0: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x10EED0u;
    {
        const bool branch_taken_0x10eed0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10EED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10EED0u;
        // 0x10eed4: 0xfba20050  sqc2        $vf2, 0x50($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 80), _mm_castps_si128(ctx->vu0_vf[2]));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10eed0) {
            ctx->pc = 0x10EF24u;
            goto label_10ef24;
        }
    }
    ctx->pc = 0x10EED8u;
label_10eed8:
    // 0x10eed8: 0x2762821  addu        $a1, $s3, $s6
    ctx->pc = 0x10eed8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 22)));
    // 0x10eedc: 0x70e71c88  pextlw      $v1, $a3, $a3
    ctx->pc = 0x10eedcu;
    SET_GPR_VEC(ctx, 3, PS2_PEXTLW(GPR_VEC(ctx, 7), GPR_VEC(ctx, 7)));
    // 0x10eee0: 0x78a20000  lq          $v0, 0x0($a1)
    ctx->pc = 0x10eee0u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x10eee4: 0x70e73488  pextlw      $a2, $a3, $a3
    ctx->pc = 0x10eee4u;
    SET_GPR_VEC(ctx, 6, PS2_PEXTLW(GPR_VEC(ctx, 7), GPR_VEC(ctx, 7)));
    // 0x10eee8: 0x70e21488  pextlw      $v0, $a3, $v0
    ctx->pc = 0x10eee8u;
    SET_GPR_VEC(ctx, 2, PS2_PEXTLW(GPR_VEC(ctx, 7), GPR_VEC(ctx, 2)));
    // 0x10eeec: 0x70e72488  pextlw      $a0, $a3, $a3
    ctx->pc = 0x10eeecu;
    SET_GPR_VEC(ctx, 4, PS2_PEXTLW(GPR_VEC(ctx, 7), GPR_VEC(ctx, 7)));
    // 0x10eef0: 0x70621c88  pextlw      $v1, $v1, $v0
    ctx->pc = 0x10eef0u;
    SET_GPR_VEC(ctx, 3, PS2_PEXTLW(GPR_VEC(ctx, 3), GPR_VEC(ctx, 2)));
    // 0x10eef4: 0x7e230000  sq          $v1, 0x0($s1)
    ctx->pc = 0x10eef4u;
    WRITE128(ADD32(GPR_U32(ctx, 17), 0), GPR_VEC(ctx, 3));
    // 0x10eef8: 0x7fa30060  sq          $v1, 0x60($sp)
    ctx->pc = 0x10eef8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 3));
    // 0x10eefc: 0x78a20000  lq          $v0, 0x0($a1)
    ctx->pc = 0x10eefcu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x10ef00: 0x70e21488  pextlw      $v0, $a3, $v0
    ctx->pc = 0x10ef00u;
    SET_GPR_VEC(ctx, 2, PS2_PEXTLW(GPR_VEC(ctx, 7), GPR_VEC(ctx, 2)));
    // 0x10ef04: 0x70461488  pextlw      $v0, $v0, $a2
    ctx->pc = 0x10ef04u;
    SET_GPR_VEC(ctx, 2, PS2_PEXTLW(GPR_VEC(ctx, 2), GPR_VEC(ctx, 6)));
    // 0x10ef08: 0x7fa20060  sq          $v0, 0x60($sp)
    ctx->pc = 0x10ef08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 2));
    // 0x10ef0c: 0x7e220010  sq          $v0, 0x10($s1)
    ctx->pc = 0x10ef0cu;
    WRITE128(ADD32(GPR_U32(ctx, 17), 16), GPR_VEC(ctx, 2));
    // 0x10ef10: 0x78a20000  lq          $v0, 0x0($a1)
    ctx->pc = 0x10ef10u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x10ef14: 0x70471488  pextlw      $v0, $v0, $a3
    ctx->pc = 0x10ef14u;
    SET_GPR_VEC(ctx, 2, PS2_PEXTLW(GPR_VEC(ctx, 2), GPR_VEC(ctx, 7)));
    // 0x10ef18: 0x70822488  pextlw      $a0, $a0, $v0
    ctx->pc = 0x10ef18u;
    SET_GPR_VEC(ctx, 4, PS2_PEXTLW(GPR_VEC(ctx, 4), GPR_VEC(ctx, 2)));
    // 0x10ef1c: 0x7fa40060  sq          $a0, 0x60($sp)
    ctx->pc = 0x10ef1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 4));
    // 0x10ef20: 0x7e240020  sq          $a0, 0x20($s1)
    ctx->pc = 0x10ef20u;
    WRITE128(ADD32(GPR_U32(ctx, 17), 32), GPR_VEC(ctx, 4));
label_10ef24:
    // 0x10ef24: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x10ef24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x10ef28: 0x30420040  andi        $v0, $v0, 0x40
    ctx->pc = 0x10ef28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)64);
    // 0x10ef2c: 0x10400026  beqz        $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x10EF2Cu;
    {
        const bool branch_taken_0x10ef2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10EF30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10EF2Cu;
        // 0x10ef30: 0x81027  nor         $v0, $zero, $t0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10ef2c) {
            ctx->pc = 0x10EFC8u;
            goto label_10efc8;
        }
    }
    ctx->pc = 0x10EF34u;
    // 0x10ef34: 0x86420008  lh          $v0, 0x8($s2)
    ctx->pc = 0x10ef34u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x10ef38: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x10ef38u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x10ef3c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x10ef3cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x10ef40: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x10ef40u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x10ef44: 0x2c21021  addu        $v0, $s6, $v0
    ctx->pc = 0x10ef44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 2)));
    // 0x10ef48: 0x78420000  lq          $v0, 0x0($v0)
    ctx->pc = 0x10ef48u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x10ef4c: 0x70021f89  pexew       $v1, $v0
    ctx->pc = 0x10ef4cu;
    SET_GPR_VEC(ctx, 3, PS2_PEXEW(GPR_VEC(ctx, 2)));
    // 0x10ef50: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x10ef50u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x10ef54: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x10ef54u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x10ef58: 0x46020083  div.s       $f2, $f0, $f2
    ctx->pc = 0x10ef58u;
    ctx->f[2] = ps2FpuDivide(ctx->fcr31, ctx->f[0], ctx->f[2]);
    // 0x10ef5c: 0x46010043  div.s       $f1, $f0, $f1
    ctx->pc = 0x10ef5cu;
    ctx->f[1] = ps2FpuDivide(ctx->fcr31, ctx->f[0], ctx->f[1]);
    // 0x10ef60: 0x700217c9  prot3w      $v0, $v0
    ctx->pc = 0x10ef60u;
    SET_GPR_VEC(ctx, 2, PS2_PROT3W(GPR_VEC(ctx, 2)));
    // 0x10ef64: 0x44821800  mtc1        $v0, $f3
    ctx->pc = 0x10ef64u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x10ef68: 0x46030003  div.s       $f0, $f0, $f3
    ctx->pc = 0x10ef68u;
    ctx->f[0] = ps2FpuDivide(ctx->fcr31, ctx->f[0], ctx->f[3]);
    // 0x10ef6c: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x10ef6cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x10ef70: 0x3c073f80  lui         $a3, 0x3F80
    ctx->pc = 0x10ef70u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)16256 << 16));
    // 0x10ef74: 0x44060800  mfc1        $a2, $f1
    ctx->pc = 0x10ef74u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x10ef78: 0x70461b89  pcpyld      $v1, $v0, $a2
    ctx->pc = 0x10ef78u;
    SET_GPR_VEC(ctx, 3, PS2_PCPYLD(GPR_VEC(ctx, 2), GPR_VEC(ctx, 6)));
    // 0x10ef7c: 0x44061000  mfc1        $a2, $f2
    ctx->pc = 0x10ef7cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x10ef80: 0x70e61389  pcpyld      $v0, $a3, $a2
    ctx->pc = 0x10ef80u;
    SET_GPR_VEC(ctx, 2, PS2_PCPYLD(GPR_VEC(ctx, 7), GPR_VEC(ctx, 6)));
    // 0x10ef84: 0xda040000  lqc2        $vf4, 0x0($s0)
    ctx->pc = 0x10ef84u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x10ef88: 0x70433cc8  ppacw       $a3, $v0, $v1
    ctx->pc = 0x10ef88u;
    SET_GPR_VEC(ctx, 7, PS2_PPACW(GPR_VEC(ctx, 2), GPR_VEC(ctx, 3)));
    // 0x10ef8c: 0xda020010  lqc2        $vf2, 0x10($s0)
    ctx->pc = 0x10ef8cu;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x10ef90: 0xda030020  lqc2        $vf3, 0x20($s0)
    ctx->pc = 0x10ef90u;
    ctx->vu0_vf[3] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x10ef94: 0x48a70800  qmtc2.ni    $a3, $vf1
    ctx->pc = 0x10ef94u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 7));
    // 0x10ef98: 0x4be12118  vmulx.xyzw  $vf4, $vf4, $vf1x
    ctx->pc = 0x10ef98u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[4] = _mm_blendv_ps(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
    // 0x10ef9c: 0x4be118da  vmulz.xyzw  $vf3, $vf3, $vf1z
    ctx->pc = 0x10ef9cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[3], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x10efa0: 0x4be11099  vmuly.xyzw  $vf2, $vf2, $vf1y
    ctx->pc = 0x10efa0u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x10efa4: 0xfa030020  sqc2        $vf3, 0x20($s0)
    ctx->pc = 0x10efa4u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 32), _mm_castps_si128(ctx->vu0_vf[3]));
    // 0x10efa8: 0xfa040000  sqc2        $vf4, 0x0($s0)
    ctx->pc = 0x10efa8u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 0), _mm_castps_si128(ctx->vu0_vf[4]));
    // 0x10efac: 0xfa020010  sqc2        $vf2, 0x10($s0)
    ctx->pc = 0x10efacu;
    WRITE128(ADD32(GPR_U32(ctx, 16), 16), _mm_castps_si128(ctx->vu0_vf[2]));
    // 0x10efb0: 0xfba10070  sqc2        $vf1, 0x70($sp)
    ctx->pc = 0x10efb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x10efb4: 0xfba100e0  sqc2        $vf1, 0xE0($sp)
    ctx->pc = 0x10efb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x10efb8: 0xfba40080  sqc2        $vf4, 0x80($sp)
    ctx->pc = 0x10efb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), _mm_castps_si128(ctx->vu0_vf[4]));
    // 0x10efbc: 0xfba20090  sqc2        $vf2, 0x90($sp)
    ctx->pc = 0x10efbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), _mm_castps_si128(ctx->vu0_vf[2]));
    // 0x10efc0: 0xfba300a0  sqc2        $vf3, 0xA0($sp)
    ctx->pc = 0x10efc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), _mm_castps_si128(ctx->vu0_vf[3]));
    // 0x10efc4: 0x81027  nor         $v0, $zero, $t0
    ctx->pc = 0x10efc4u;
    SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 8)));
label_10efc8:
    // 0x10efc8: 0x81900  sll         $v1, $t0, 4
    ctx->pc = 0x10efc8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 8), 4));
    // 0x10efcc: 0x2821024  and         $v0, $s4, $v0
    ctx->pc = 0x10efccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) & GPR_U64(ctx, 2));
    // 0x10efd0: 0x3068fff0  andi        $t0, $v1, 0xFFF0
    ctx->pc = 0x10efd0u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65520);
    // 0x10efd4: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x10efd4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x10efd8: 0x26520010  addiu       $s2, $s2, 0x10
    ctx->pc = 0x10efd8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
    // 0x10efdc: 0x2a403  sra         $s4, $v0, 16
    ctx->pc = 0x10efdcu;
    SET_GPR_S32(ctx, 20, SRA32(GPR_S32(ctx, 2), 16));
    // 0x10efe0: 0x26f70010  addiu       $s7, $s7, 0x10
    ctx->pc = 0x10efe0u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 16));
    // 0x10efe4: 0x26730010  addiu       $s3, $s3, 0x10
    ctx->pc = 0x10efe4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 16));
    // 0x10efe8: 0x1680fed9  bnez        $s4, . + 4 + (-0x127 << 2)
    ctx->pc = 0x10EFE8u;
    {
        const bool branch_taken_0x10efe8 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x10EFECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10EFE8u;
        // 0x10efec: 0x26310040  addiu       $s1, $s1, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10efe8) {
            ctx->pc = 0x10EB50u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_10eb50;
        }
    }
    ctx->pc = 0x10EFF0u;
label_10eff0:
    // 0x10eff0: 0x8fa30100  lw          $v1, 0x100($sp)
    ctx->pc = 0x10eff0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x10eff4: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x10eff4u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x10eff8: 0x2a3102b  sltu        $v0, $s5, $v1
    ctx->pc = 0x10eff8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 21) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x10effc: 0x1440fec8  bnez        $v0, . + 4 + (-0x138 << 2)
    ctx->pc = 0x10EFFCu;
    {
        const bool branch_taken_0x10effc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x10F000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10EFFCu;
        // 0x10f000: 0x27de0002  addiu       $fp, $fp, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10effc) {
            ctx->pc = 0x10EB20u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_10eb20;
        }
    }
    ctx->pc = 0x10F004u;
label_10f004:
    // 0x10f004: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x10f004u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
    // 0x10f008: 0x8fa400f4  lw          $a0, 0xF4($sp)
    ctx->pc = 0x10f008u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 244)));
    // 0x10f00c: 0xdc62bdf8  ld          $v0, -0x4208($v1)
    ctx->pc = 0x10f00cu;
    SET_GPR_U64(ctx, 2, FAST_READ64(0x29BDF8u));
    // 0x10f010: 0x7bb001b0  lq          $s0, 0x1B0($sp)
    ctx->pc = 0x10f010u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 432)));
    // 0x10f014: 0x64420001  daddiu      $v0, $v0, 0x1
    ctx->pc = 0x10f014u;
    SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 2) + (int64_t)(int32_t)1);
    // 0x10f018: 0x7bb101a0  lq          $s1, 0x1A0($sp)
    ctx->pc = 0x10f018u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 416)));
    // 0x10f01c: 0xfc62bdf8  sd          $v0, -0x4208($v1)
    ctx->pc = 0x10f01cu;
    WRITE64(ADD32(GPR_U32(ctx, 3), 4294950392), GPR_U64(ctx, 2));
    // 0x10f020: 0x7bb20190  lq          $s2, 0x190($sp)
    ctx->pc = 0x10f020u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 400)));
    // 0x10f024: 0x7bb30180  lq          $s3, 0x180($sp)
    ctx->pc = 0x10f024u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x10f028: 0x7bb40170  lq          $s4, 0x170($sp)
    ctx->pc = 0x10f028u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x10f02c: 0x7bb50160  lq          $s5, 0x160($sp)
    ctx->pc = 0x10f02cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x10f030: 0x7bb60150  lq          $s6, 0x150($sp)
    ctx->pc = 0x10f030u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x10f034: 0x7bb70140  lq          $s7, 0x140($sp)
    ctx->pc = 0x10f034u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x10f038: 0x7bbe0130  lq          $fp, 0x130($sp)
    ctx->pc = 0x10f038u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x10f03c: 0xdfbf0120  ld          $ra, 0x120($sp)
    ctx->pc = 0x10f03cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x10f040: 0xfc800040  sd          $zero, 0x40($a0)
    ctx->pc = 0x10f040u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 64), GPR_U64(ctx, 0));
    // 0x10f044: 0x3e00008  jr          $ra
    ctx->pc = 0x10F044u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10F048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10F044u;
        // 0x10f048: 0x27bd01c0  addiu       $sp, $sp, 0x1C0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 448));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10F044u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10F04Cu;
    // 0x10f04c: 0x0  nop
    ctx->pc = 0x10f04cu;
    // NOP
    ctx->pc = 0x10f050u;
}
