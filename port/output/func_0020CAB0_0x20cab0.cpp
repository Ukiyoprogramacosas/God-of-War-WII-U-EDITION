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

// Function: func_0020CAB0
// Address: 0x20cab0 - 0x20cc50
void func_0020CAB0_0x20cab0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0020CAB0_0x20cab0");
#endif

    switch (ctx->pc) {
        case 0x20cb10u: goto label_20cb10;
        case 0x20cb94u: goto label_20cb94;
        case 0x20cc10u: goto label_20cc10;
        case 0x20cc1cu: goto label_20cc1c;
        case 0x20cc3cu: goto label_20cc3c;
        default: break;
    }

    ctx->pc = 0x20cab0u;

    // 0x20cab0: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x20cab0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x20cab4: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x20cab4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x20cab8: 0x8c42bde0  lw          $v0, -0x4220($v0)
    ctx->pc = 0x20cab8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x29BDE0u));
    // 0x20cabc: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x20cabcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
    // 0x20cac0: 0x24510080  addiu       $s1, $v0, 0x80
    ctx->pc = 0x20cac0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 128));
    // 0x20cac4: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x20cac4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
    // 0x20cac8: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x20cac8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
    // 0x20cacc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x20caccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20cad0: 0xae25008c  sw          $a1, 0x8C($s1)
    ctx->pc = 0x20cad0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 140), GPR_U32(ctx, 5));
    // 0x20cad4: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x20cad4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x20cad8: 0x8e06000c  lw          $a2, 0xC($s0)
    ctx->pc = 0x20cad8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x20cadc: 0x70461b89  pcpyld      $v1, $v0, $a2
    ctx->pc = 0x20cadcu;
    SET_GPR_VEC(ctx, 3, PS2_PCPYLD(GPR_VEC(ctx, 2), GPR_VEC(ctx, 6)));
    // 0x20cae0: 0x8e070018  lw          $a3, 0x18($s0)
    ctx->pc = 0x20cae0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x20cae4: 0x8e080014  lw          $t0, 0x14($s0)
    ctx->pc = 0x20cae4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x20cae8: 0x70e81389  pcpyld      $v0, $a3, $t0
    ctx->pc = 0x20cae8u;
    SET_GPR_VEC(ctx, 2, PS2_PCPYLD(GPR_VEC(ctx, 7), GPR_VEC(ctx, 8)));
    // 0x20caec: 0x8e060078  lw          $a2, 0x78($s0)
    ctx->pc = 0x20caecu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 120)));
    // 0x20caf0: 0x704314c8  ppacw       $v0, $v0, $v1
    ctx->pc = 0x20caf0u;
    SET_GPR_VEC(ctx, 2, PS2_PPACW(GPR_VEC(ctx, 2), GPR_VEC(ctx, 3)));
    // 0x20caf4: 0x8e070048  lw          $a3, 0x48($s0)
    ctx->pc = 0x20caf4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
    // 0x20caf8: 0x8e080074  lw          $t0, 0x74($s0)
    ctx->pc = 0x20caf8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 116)));
    // 0x20cafc: 0x70022ca9  por         $a1, $zero, $v0
    ctx->pc = 0x20cafcu;
    SET_GPR_VEC(ctx, 5, PS2_POR(GPR_VEC(ctx, 0), GPR_VEC(ctx, 2)));
    // 0x20cb00: 0x7fa20000  sq          $v0, 0x0($sp)
    ctx->pc = 0x20cb00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 2));
    // 0x20cb04: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x20cb04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20cb08: 0xc04965c  jal         func_125970
    ctx->pc = 0x20CB08u;
    SET_GPR_U32(ctx, 31, 0x20CB10u);
    ctx->pc = 0x20CB0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20CB08u;
    // 0x20cb0c: 0x7fa20050  sq          $v0, 0x50($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x125970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125970u, 0x20CB08u, 0x20CB10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20CB10u;
label_20cb10:
    // 0x20cb10: 0x8e090010  lw          $t1, 0x10($s0)
    ctx->pc = 0x20cb10u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x20cb14: 0x8e05000c  lw          $a1, 0xC($s0)
    ctx->pc = 0x20cb14u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x20cb18: 0x71251389  pcpyld      $v0, $t1, $a1
    ctx->pc = 0x20cb18u;
    SET_GPR_VEC(ctx, 2, PS2_PCPYLD(GPR_VEC(ctx, 9), GPR_VEC(ctx, 5)));
    // 0x20cb1c: 0x8e060018  lw          $a2, 0x18($s0)
    ctx->pc = 0x20cb1cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x20cb20: 0x8e070014  lw          $a3, 0x14($s0)
    ctx->pc = 0x20cb20u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x20cb24: 0x70c72b89  pcpyld      $a1, $a2, $a3
    ctx->pc = 0x20cb24u;
    SET_GPR_VEC(ctx, 5, PS2_PCPYLD(GPR_VEC(ctx, 6), GPR_VEC(ctx, 7)));
    // 0x20cb28: 0x70a22cc8  ppacw       $a1, $a1, $v0
    ctx->pc = 0x20cb28u;
    SET_GPR_VEC(ctx, 5, PS2_PPACW(GPR_VEC(ctx, 5), GPR_VEC(ctx, 2)));
    // 0x20cb2c: 0x7fa50010  sq          $a1, 0x10($sp)
    ctx->pc = 0x20cb2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 5));
    // 0x20cb30: 0x7fa50060  sq          $a1, 0x60($sp)
    ctx->pc = 0x20cb30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 5));
    // 0x20cb34: 0x8e080020  lw          $t0, 0x20($s0)
    ctx->pc = 0x20cb34u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x20cb38: 0x8e09001c  lw          $t1, 0x1C($s0)
    ctx->pc = 0x20cb38u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x20cb3c: 0x71091389  pcpyld      $v0, $t0, $t1
    ctx->pc = 0x20cb3cu;
    SET_GPR_VEC(ctx, 2, PS2_PCPYLD(GPR_VEC(ctx, 8), GPR_VEC(ctx, 9)));
    // 0x20cb40: 0x8e070028  lw          $a3, 0x28($s0)
    ctx->pc = 0x20cb40u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x20cb44: 0x8e080024  lw          $t0, 0x24($s0)
    ctx->pc = 0x20cb44u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x20cb48: 0x70e83389  pcpyld      $a2, $a3, $t0
    ctx->pc = 0x20cb48u;
    SET_GPR_VEC(ctx, 6, PS2_PCPYLD(GPR_VEC(ctx, 7), GPR_VEC(ctx, 8)));
    // 0x20cb4c: 0x70c234c8  ppacw       $a2, $a2, $v0
    ctx->pc = 0x20cb4cu;
    SET_GPR_VEC(ctx, 6, PS2_PPACW(GPR_VEC(ctx, 6), GPR_VEC(ctx, 2)));
    // 0x20cb50: 0x7fa60020  sq          $a2, 0x20($sp)
    ctx->pc = 0x20cb50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 6));
    // 0x20cb54: 0x7fa60070  sq          $a2, 0x70($sp)
    ctx->pc = 0x20cb54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 6));
    // 0x20cb58: 0x8e090030  lw          $t1, 0x30($s0)
    ctx->pc = 0x20cb58u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
    // 0x20cb5c: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x20cb5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x20cb60: 0x71221b89  pcpyld      $v1, $t1, $v0
    ctx->pc = 0x20cb60u;
    SET_GPR_VEC(ctx, 3, PS2_PCPYLD(GPR_VEC(ctx, 9), GPR_VEC(ctx, 2)));
    // 0x20cb64: 0x8e080038  lw          $t0, 0x38($s0)
    ctx->pc = 0x20cb64u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
    // 0x20cb68: 0x8e090034  lw          $t1, 0x34($s0)
    ctx->pc = 0x20cb68u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
    // 0x20cb6c: 0x71091389  pcpyld      $v0, $t0, $t1
    ctx->pc = 0x20cb6cu;
    SET_GPR_VEC(ctx, 2, PS2_PCPYLD(GPR_VEC(ctx, 8), GPR_VEC(ctx, 9)));
    // 0x20cb70: 0xc60c003c  lwc1        $f12, 0x3C($s0)
    ctx->pc = 0x20cb70u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x20cb74: 0x704314c8  ppacw       $v0, $v0, $v1
    ctx->pc = 0x20cb74u;
    SET_GPR_VEC(ctx, 2, PS2_PPACW(GPR_VEC(ctx, 2), GPR_VEC(ctx, 3)));
    // 0x20cb78: 0xc60d0040  lwc1        $f13, 0x40($s0)
    ctx->pc = 0x20cb78u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x20cb7c: 0xc60e0044  lwc1        $f14, 0x44($s0)
    ctx->pc = 0x20cb7cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x20cb80: 0x70023ca9  por         $a3, $zero, $v0
    ctx->pc = 0x20cb80u;
    SET_GPR_VEC(ctx, 7, PS2_POR(GPR_VEC(ctx, 0), GPR_VEC(ctx, 2)));
    // 0x20cb84: 0x7fa20030  sq          $v0, 0x30($sp)
    ctx->pc = 0x20cb84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 2));
    // 0x20cb88: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x20cb88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20cb8c: 0xc049692  jal         func_125A48
    ctx->pc = 0x20CB8Cu;
    SET_GPR_U32(ctx, 31, 0x20CB94u);
    ctx->pc = 0x20CB90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20CB8Cu;
    // 0x20cb90: 0x7fa20080  sq          $v0, 0x80($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x125A48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125A48u, 0x20CB8Cu, 0x20CB94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20CB94u;
label_20cb94:
    // 0x20cb94: 0x8e060004  lw          $a2, 0x4($s0)
    ctx->pc = 0x20cb94u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x20cb98: 0x10c00022  beqz        $a2, . + 4 + (0x22 << 2)
    ctx->pc = 0x20CB98u;
    {
        const bool branch_taken_0x20cb98 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x20CB9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20CB98u;
        // 0x20cb9c: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20cb98) {
            ctx->pc = 0x20CC24u;
            goto label_20cc24;
        }
    }
    ctx->pc = 0x20CBA0u;
    // 0x20cba0: 0xc6000054  lwc1        $f0, 0x54($s0)
    ctx->pc = 0x20cba0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x20cba4: 0xc443c658  lwc1        $f3, -0x39A8($v0)
    ctx->pc = 0x20cba4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4294952536)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x20cba8: 0x3c0143b4  lui         $at, 0x43B4
    ctx->pc = 0x20cba8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17332 << 16));
    // 0x20cbac: 0x44812800  mtc1        $at, $f5
    ctx->pc = 0x20cbacu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x20cbb0: 0x46030002  mul.s       $f0, $f0, $f3
    ctx->pc = 0x20cbb0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
    // 0x20cbb4: 0xc602004c  lwc1        $f2, 0x4C($s0)
    ctx->pc = 0x20cbb4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x20cbb8: 0xc6010050  lwc1        $f1, 0x50($s0)
    ctx->pc = 0x20cbb8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x20cbbc: 0x3c0140c9  lui         $at, 0x40C9
    ctx->pc = 0x20cbbcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16585 << 16));
    // 0x20cbc0: 0x34210fd8  ori         $at, $at, 0xFD8
    ctx->pc = 0x20cbc0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)4056);
    // 0x20cbc4: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x20cbc4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x20cbc8: 0x46031082  mul.s       $f2, $f2, $f3
    ctx->pc = 0x20cbc8u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[3]);
    // 0x20cbcc: 0x46050003  div.s       $f0, $f0, $f5
    ctx->pc = 0x20cbccu;
    ctx->f[0] = ps2FpuDivide(ctx->fcr31, ctx->f[0], ctx->f[5]);
    // 0x20cbd0: 0x46030842  mul.s       $f1, $f1, $f3
    ctx->pc = 0x20cbd0u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[3]);
    // 0x20cbd4: 0x46040002  mul.s       $f0, $f0, $f4
    ctx->pc = 0x20cbd4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[4]);
    // 0x20cbd8: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x20cbd8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x20cbdc: 0x44071000  mfc1        $a3, $f2
    ctx->pc = 0x20cbdcu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 7, bits); }
    // 0x20cbe0: 0x70471b89  pcpyld      $v1, $v0, $a3
    ctx->pc = 0x20cbe0u;
    SET_GPR_VEC(ctx, 3, PS2_PCPYLD(GPR_VEC(ctx, 2), GPR_VEC(ctx, 7)));
    // 0x20cbe4: 0x8e100058  lw          $s0, 0x58($s0)
    ctx->pc = 0x20cbe4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 88)));
    // 0x20cbe8: 0x44080000  mfc1        $t0, $f0
    ctx->pc = 0x20cbe8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 8, bits); }
    // 0x20cbec: 0x72081389  pcpyld      $v0, $s0, $t0
    ctx->pc = 0x20cbecu;
    SET_GPR_VEC(ctx, 2, PS2_PCPYLD(GPR_VEC(ctx, 16), GPR_VEC(ctx, 8)));
    // 0x20cbf0: 0x8e240080  lw          $a0, 0x80($s1)
    ctx->pc = 0x20cbf0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 128)));
    // 0x20cbf4: 0x704314c8  ppacw       $v0, $v0, $v1
    ctx->pc = 0x20cbf4u;
    SET_GPR_VEC(ctx, 2, PS2_PPACW(GPR_VEC(ctx, 2), GPR_VEC(ctx, 3)));
    // 0x20cbf8: 0x7fa20090  sq          $v0, 0x90($sp)
    ctx->pc = 0x20cbf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 2));
    // 0x20cbfc: 0x10860004  beq         $a0, $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x20CBFCu;
    {
        const bool branch_taken_0x20cbfc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 6));
        ctx->pc = 0x20CC00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20CBFCu;
        // 0x20cc00: 0x7fa20040  sq          $v0, 0x40($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20cbfc) {
            ctx->pc = 0x20CC10u;
            goto label_20cc10;
        }
    }
    ctx->pc = 0x20CC04u;
    // 0x20cc04: 0xae260080  sw          $a2, 0x80($s1)
    ctx->pc = 0x20cc04u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 128), GPR_U32(ctx, 6));
    // 0x20cc08: 0xc08fc00  jal         func_23F000
    ctx->pc = 0x20CC08u;
    SET_GPR_U32(ctx, 31, 0x20CC10u);
    ctx->pc = 0x20CC0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20CC08u;
    // 0x20cc0c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23F000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23F000u, 0x20CC08u, 0x20CC10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20CC10u;
label_20cc10:
    // 0x20cc10: 0x7ba50090  lq          $a1, 0x90($sp)
    ctx->pc = 0x20cc10u;
    SET_GPR_VEC(ctx, 5, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x20cc14: 0xc08fc04  jal         func_23F010
    ctx->pc = 0x20CC14u;
    SET_GPR_U32(ctx, 31, 0x20CC1Cu);
    ctx->pc = 0x20CC18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20CC14u;
    // 0x20cc18: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23F010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23F010u, 0x20CC14u, 0x20CC1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20CC1Cu;
label_20cc1c:
    // 0x20cc1c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x20CC1Cu;
    {
        const bool branch_taken_0x20cc1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20CC20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20CC1Cu;
        // 0x20cc20: 0x7bb000c0  lq          $s0, 0xC0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20cc1c) {
            ctx->pc = 0x20CC40u;
            goto label_20cc40;
        }
    }
    ctx->pc = 0x20CC24u;
label_20cc24:
    // 0x20cc24: 0x8e220080  lw          $v0, 0x80($s1)
    ctx->pc = 0x20cc24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 128)));
    // 0x20cc28: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x20CC28u;
    {
        const bool branch_taken_0x20cc28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x20CC2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20CC28u;
        // 0x20cc2c: 0x7bb000c0  lq          $s0, 0xC0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20cc28) {
            ctx->pc = 0x20CC40u;
            goto label_20cc40;
        }
    }
    ctx->pc = 0x20CC30u;
    // 0x20cc30: 0xae200080  sw          $zero, 0x80($s1)
    ctx->pc = 0x20cc30u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 128), GPR_U32(ctx, 0));
    // 0x20cc34: 0xc08fc00  jal         func_23F000
    ctx->pc = 0x20CC34u;
    SET_GPR_U32(ctx, 31, 0x20CC3Cu);
    ctx->pc = 0x20CC38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20CC34u;
    // 0x20cc38: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23F000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23F000u, 0x20CC34u, 0x20CC3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20CC3Cu;
label_20cc3c:
    // 0x20cc3c: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x20cc3cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_20cc40:
    // 0x20cc40: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x20cc40u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x20cc44: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x20cc44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x20cc48: 0x3e00008  jr          $ra
    ctx->pc = 0x20CC48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x20CC4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20CC48u;
        // 0x20cc4c: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20CC48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20CC50u;
}
