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

// Function: func_0011AD58
// Address: 0x11ad58 - 0x11aec8
void func_0011AD58_0x11ad58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0011AD58_0x11ad58");
#endif

    switch (ctx->pc) {
        case 0x11ade0u: goto label_11ade0;
        case 0x11adf8u: goto label_11adf8;
        case 0x11ae0cu: goto label_11ae0c;
        case 0x11ae38u: goto label_11ae38;
        case 0x11ae50u: goto label_11ae50;
        default: break;
    }

    ctx->pc = 0x11ad58u;

    // 0x11ad58: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x11ad58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x11ad5c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x11ad5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x11ad60: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x11ad60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x11ad64: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x11ad64u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11ad68: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x11ad68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x11ad6c: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x11ad6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x11ad70: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x11ad70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x11ad74: 0x8e240010  lw          $a0, 0x10($s1)
    ctx->pc = 0x11ad74u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x11ad78: 0x30820080  andi        $v0, $a0, 0x80
    ctx->pc = 0x11ad78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)128);
    // 0x11ad7c: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x11AD7Cu;
    {
        const bool branch_taken_0x11ad7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x11AD80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11AD7Cu;
        // 0x11ad80: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11ad7c) {
            ctx->pc = 0x11ADC8u;
            goto label_11adc8;
        }
    }
    ctx->pc = 0x11AD84u;
    // 0x11ad84: 0x8e230020  lw          $v1, 0x20($s1)
    ctx->pc = 0x11ad84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x11ad88: 0xc443c658  lwc1        $f3, -0x39A8($v0)
    ctx->pc = 0x11ad88u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4294952536)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x11ad8c: 0x8c620010  lw          $v0, 0x10($v1)
    ctx->pc = 0x11ad8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x11ad90: 0xc6210018  lwc1        $f1, 0x18($s1)
    ctx->pc = 0x11ad90u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x11ad94: 0xc440003c  lwc1        $f0, 0x3C($v0)
    ctx->pc = 0x11ad94u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x11ad98: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x11ad98u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x11ad9c: 0x46030002  mul.s       $f0, $f0, $f3
    ctx->pc = 0x11ad9cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
    // 0x11ada0: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x11ada0u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x11ada4: 0x46020836  c.le.s      $f1, $f2
    ctx->pc = 0x11ada4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x11ada8: 0x0  nop
    ctx->pc = 0x11ada8u;
    // NOP
    // 0x11adac: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x11ADACu;
    {
        const bool branch_taken_0x11adac = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x11ADB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11ADACu;
        // 0x11adb0: 0xe6210018  swc1        $f1, 0x18($s1) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 24), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x11adac) {
            ctx->pc = 0x11ADC8u;
            goto label_11adc8;
        }
    }
    ctx->pc = 0x11ADB4u;
    // 0x11adb4: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x11adb4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x11adb8: 0x3442ff7f  ori         $v0, $v0, 0xFF7F
    ctx->pc = 0x11adb8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65407);
    // 0x11adbc: 0x821024  and         $v0, $a0, $v0
    ctx->pc = 0x11adbcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x11adc0: 0x34420010  ori         $v0, $v0, 0x10
    ctx->pc = 0x11adc0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16);
    // 0x11adc4: 0xae220010  sw          $v0, 0x10($s1)
    ctx->pc = 0x11adc4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 2));
label_11adc8:
    // 0x11adc8: 0x8e300008  lw          $s0, 0x8($s1)
    ctx->pc = 0x11adc8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x11adcc: 0x26330008  addiu       $s3, $s1, 0x8
    ctx->pc = 0x11adccu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x11add0: 0x12130035  beq         $s0, $s3, . + 4 + (0x35 << 2)
    ctx->pc = 0x11ADD0u;
    {
        const bool branch_taken_0x11add0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 19));
        ctx->pc = 0x11ADD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11ADD0u;
        // 0x11add4: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11add0) {
            ctx->pc = 0x11AEA8u;
            goto label_11aea8;
        }
    }
    ctx->pc = 0x11ADD8u;
    // 0x11add8: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x11add8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x11addc: 0x0  nop
    ctx->pc = 0x11addcu;
    // NOP
label_11ade0:
    // 0x11ade0: 0x30420010  andi        $v0, $v0, 0x10
    ctx->pc = 0x11ade0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
    // 0x11ade4: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x11ADE4u;
    {
        const bool branch_taken_0x11ade4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x11ADE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11ADE4u;
        // 0x11ade8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11ade4) {
            ctx->pc = 0x11AE00u;
            goto label_11ae00;
        }
    }
    ctx->pc = 0x11ADECu;
    // 0x11adec: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x11adecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11adf0: 0xc045e74  jal         func_1179D0
    ctx->pc = 0x11ADF0u;
    SET_GPR_U32(ctx, 31, 0x11ADF8u);
    ctx->pc = 0x11ADF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11ADF0u;
    // 0x11adf4: 0x8e100000  lw          $s0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1179D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1179D0u, 0x11ADF0u, 0x11ADF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11ADF8u;
label_11adf8:
    // 0x11adf8: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x11ADF8u;
    {
        const bool branch_taken_0x11adf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x11adf8) {
            ctx->pc = 0x11AEA0u;
            goto label_11aea0;
        }
    }
    ctx->pc = 0x11AE00u;
label_11ae00:
    // 0x11ae00: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x11ae00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11ae04: 0xc045bbc  jal         func_116EF0
    ctx->pc = 0x11AE04u;
    SET_GPR_U32(ctx, 31, 0x11AE0Cu);
    ctx->pc = 0x11AE08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11AE04u;
    // 0x11ae08: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116EF0u, 0x11AE04u, 0x11AE0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11AE0Cu;
label_11ae0c:
    // 0x11ae0c: 0x40502d  daddu       $t2, $v0, $zero
    ctx->pc = 0x11ae0cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11ae10: 0x51400022  beql        $t2, $zero, . + 4 + (0x22 << 2)
    ctx->pc = 0x11AE10u;
    {
        const bool branch_taken_0x11ae10 = (GPR_U64(ctx, 10) == GPR_U64(ctx, 0));
        if (branch_taken_0x11ae10) {
            ctx->pc = 0x11AE14u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11AE10u;
            // 0x11ae14: 0x8e100000  lw          $s0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11AE9Cu;
            goto label_11ae9c;
        }
    }
    ctx->pc = 0x11AE18u;
    // 0x11ae18: 0x8e220034  lw          $v0, 0x34($s1)
    ctx->pc = 0x11ae18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 52)));
    // 0x11ae1c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x11ae1cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11ae20: 0x8e2c0040  lw          $t4, 0x40($s1)
    ctx->pc = 0x11ae20u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 64)));
    // 0x11ae24: 0x8e0b0074  lw          $t3, 0x74($s0)
    ctx->pc = 0x11ae24u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 116)));
    // 0x11ae28: 0x1040001b  beqz        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x11AE28u;
    {
        const bool branch_taken_0x11ae28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x11AE2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11AE28u;
        // 0x11ae2c: 0x8e23002c  lw          $v1, 0x2C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11ae28) {
            ctx->pc = 0x11AE98u;
            goto label_11ae98;
        }
    }
    ctx->pc = 0x11AE30u;
    // 0x11ae30: 0x60402d  daddu       $t0, $v1, $zero
    ctx->pc = 0x11ae30u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11ae34: 0x0  nop
    ctx->pc = 0x11ae34u;
    // NOP
label_11ae38:
    // 0x11ae38: 0x8d020000  lw          $v0, 0x0($t0)
    ctx->pc = 0x11ae38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x11ae3c: 0x21102  srl         $v0, $v0, 4
    ctx->pc = 0x11ae3cu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 4));
    // 0x11ae40: 0x24490001  addiu       $t1, $v0, 0x1
    ctx->pc = 0x11ae40u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x11ae44: 0x1120000f  beqz        $t1, . + 4 + (0xF << 2)
    ctx->pc = 0x11AE44u;
    {
        const bool branch_taken_0x11ae44 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        ctx->pc = 0x11AE48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11AE44u;
        // 0x11ae48: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11ae44) {
            ctx->pc = 0x11AE84u;
            goto label_11ae84;
        }
    }
    ctx->pc = 0x11AE4Cu;
    // 0x11ae4c: 0x0  nop
    ctx->pc = 0x11ae4cu;
    // NOP
label_11ae50:
    // 0x11ae50: 0x2403003e  addiu       $v1, $zero, 0x3E
    ctx->pc = 0x11ae50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 62));
    // 0x11ae54: 0xe31018  mult        $v0, $a3, $v1
    ctx->pc = 0x11ae54u;
    { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x11ae58: 0x461821  addu        $v1, $v0, $a2
    ctx->pc = 0x11ae58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x11ae5c: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x11ae5cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x11ae60: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x11ae60u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x11ae64: 0x6b1021  addu        $v0, $v1, $t3
    ctx->pc = 0x11ae64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 11)));
    // 0x11ae68: 0xc9282b  sltu        $a1, $a2, $t1
    ctx->pc = 0x11ae68u;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 9)) ? 1 : 0);
    // 0x11ae6c: 0x94440000  lhu         $a0, 0x0($v0)
    ctx->pc = 0x11ae6cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x11ae70: 0x6c1821  addu        $v1, $v1, $t4
    ctx->pc = 0x11ae70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 12)));
    // 0x11ae74: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x11ae74u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x11ae78: 0x441025  or          $v0, $v0, $a0
    ctx->pc = 0x11ae78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x11ae7c: 0x14a0fff4  bnez        $a1, . + 4 + (-0xC << 2)
    ctx->pc = 0x11AE7Cu;
    {
        const bool branch_taken_0x11ae7c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x11AE80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11AE7Cu;
        // 0x11ae80: 0xa4620000  sh          $v0, 0x0($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11ae7c) {
            ctx->pc = 0x11AE50u;
            if (runtime->eeCheckpointDue(13u)) {
                return;
            }
            goto label_11ae50;
        }
    }
    ctx->pc = 0x11AE84u;
label_11ae84:
    // 0x11ae84: 0x8e220034  lw          $v0, 0x34($s1)
    ctx->pc = 0x11ae84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 52)));
    // 0x11ae88: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x11ae88u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x11ae8c: 0xe2102b  sltu        $v0, $a3, $v0
    ctx->pc = 0x11ae8cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x11ae90: 0x1440ffe9  bnez        $v0, . + 4 + (-0x17 << 2)
    ctx->pc = 0x11AE90u;
    {
        const bool branch_taken_0x11ae90 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11AE94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11AE90u;
        // 0x11ae94: 0x25080004  addiu       $t0, $t0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11ae90) {
            ctx->pc = 0x11AE38u;
            if (runtime->eeCheckpointDue(24u)) {
                return;
            }
            goto label_11ae38;
        }
    }
    ctx->pc = 0x11AE98u;
label_11ae98:
    // 0x11ae98: 0x8e100000  lw          $s0, 0x0($s0)
    ctx->pc = 0x11ae98u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_11ae9c:
    // 0x11ae9c: 0x24a9025  or          $s2, $s2, $t2
    ctx->pc = 0x11ae9cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | GPR_U64(ctx, 10));
label_11aea0:
    // 0x11aea0: 0x5613ffcf  bnel        $s0, $s3, . + 4 + (-0x31 << 2)
    ctx->pc = 0x11AEA0u;
    {
        const bool branch_taken_0x11aea0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 19));
        if (branch_taken_0x11aea0) {
            ctx->pc = 0x11AEA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11AEA0u;
            // 0x11aea4: 0x8e02002c  lw          $v0, 0x2C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11ADE0u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_11ade0;
        }
    }
    ctx->pc = 0x11AEA8u;
label_11aea8:
    // 0x11aea8: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x11aea8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11aeac: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x11aeacu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x11aeb0: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x11aeb0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x11aeb4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x11aeb4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x11aeb8: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x11aeb8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x11aebc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x11aebcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x11aec0: 0x3e00008  jr          $ra
    ctx->pc = 0x11AEC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11AEC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11AEC0u;
        // 0x11aec4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11AEC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11AEC8u;
}
