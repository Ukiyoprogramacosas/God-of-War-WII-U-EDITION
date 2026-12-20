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

// Function: func_001D8FC8
// Address: 0x1d8fc8 - 0x1d90f0
void func_001D8FC8_0x1d8fc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001D8FC8_0x1d8fc8");
#endif

    switch (ctx->pc) {
        case 0x1d9044u: goto label_1d9044;
        case 0x1d9058u: goto label_1d9058;
        default: break;
    }

    ctx->pc = 0x1d8fc8u;

    // 0x1d8fc8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1d8fc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1d8fcc: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x1d8fccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x1d8fd0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x1d8fd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x1d8fd4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1d8fd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1d8fd8: 0x8c4277b4  lw          $v0, 0x77B4($v0)
    ctx->pc = 0x1d8fd8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x2C77B4u));
    // 0x1d8fdc: 0x8c4500fc  lw          $a1, 0xFC($v0)
    ctx->pc = 0x1d8fdcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 252)));
    // 0x1d8fe0: 0x10a00004  beqz        $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1D8FE0u;
    {
        const bool branch_taken_0x1d8fe0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D8FE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D8FE0u;
        // 0x1d8fe4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d8fe0) {
            ctx->pc = 0x1D8FF4u;
            goto label_1d8ff4;
        }
    }
    ctx->pc = 0x1D8FE8u;
    // 0x1d8fe8: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x1d8fe8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1d8fec: 0x54450001  bnel        $v0, $a1, . + 4 + (0x1 << 2)
    ctx->pc = 0x1D8FECu;
    {
        const bool branch_taken_0x1d8fec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        if (branch_taken_0x1d8fec) {
            ctx->pc = 0x1D8FF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D8FECu;
            // 0x1d8ff0: 0x8c500008  lw          $s0, 0x8($v0) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D8FF4u;
            goto label_1d8ff4;
        }
    }
    ctx->pc = 0x1D8FF4u;
label_1d8ff4:
    // 0x1d8ff4: 0x1200003a  beqz        $s0, . + 4 + (0x3A << 2)
    ctx->pc = 0x1D8FF4u;
    {
        const bool branch_taken_0x1d8ff4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D8FF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D8FF4u;
        // 0x1d8ff8: 0x2402000b  addiu       $v0, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d8ff4) {
            ctx->pc = 0x1D90E0u;
            goto label_1d90e0;
        }
    }
    ctx->pc = 0x1D8FFCu;
    // 0x1d8ffc: 0x32020007  andi        $v0, $s0, 0x7
    ctx->pc = 0x1d8ffcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)7);
    // 0x1d9000: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x1D9000u;
    {
        const bool branch_taken_0x1d9000 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D9004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D9000u;
        // 0x1d9004: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d9000) {
            ctx->pc = 0x1D9034u;
            goto label_1d9034;
        }
    }
    ctx->pc = 0x1D9008u;
    // 0x1d9008: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x1d9008u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1d900c: 0x101dc2  srl         $v1, $s0, 23
    ctx->pc = 0x1d900cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 16), 23));
    // 0x1d9010: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x1d9010u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x1d9014: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x1d9014u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x1d9018: 0x8c42d2ac  lw          $v0, -0x2D54($v0)
    ctx->pc = 0x1d9018u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x29D2ACu));
    // 0x1d901c: 0x24630008  addiu       $v1, $v1, 0x8
    ctx->pc = 0x1d901cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
    // 0x1d9020: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x1d9020u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1d9024: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1d9024u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1d9028: 0x14500002  bne         $v0, $s0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1D9028u;
    {
        const bool branch_taken_0x1d9028 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        if (branch_taken_0x1d9028) {
            ctx->pc = 0x1D9034u;
            goto label_1d9034;
        }
    }
    ctx->pc = 0x1D9030u;
    // 0x1d9030: 0x8c640008  lw          $a0, 0x8($v1)
    ctx->pc = 0x1d9030u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_1d9034:
    // 0x1d9034: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x1D9034u;
    {
        const bool branch_taken_0x1d9034 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d9034) {
            ctx->pc = 0x1D9038u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D9034u;
            // 0x1d9038: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D9050u;
            goto label_1d9050;
        }
    }
    ctx->pc = 0x1D903Cu;
    // 0x1d903c: 0xc0783a6  jal         func_1E0E98
    ctx->pc = 0x1D903Cu;
    SET_GPR_U32(ctx, 31, 0x1D9044u);
    ctx->pc = 0x1E0E98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E0E98u, 0x1D903Cu, 0x1D9044u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9044u;
label_1d9044:
    // 0x1d9044: 0x14400026  bnez        $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x1D9044u;
    {
        const bool branch_taken_0x1d9044 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D9048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D9044u;
        // 0x1d9048: 0x2402000b  addiu       $v0, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d9044) {
            ctx->pc = 0x1D90E0u;
            goto label_1d90e0;
        }
    }
    ctx->pc = 0x1D904Cu;
    // 0x1d904c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1d904cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1d9050:
    // 0x1d9050: 0xc0763be  jal         func_1D8EF8
    ctx->pc = 0x1D9050u;
    SET_GPR_U32(ctx, 31, 0x1D9058u);
    ctx->pc = 0x1D9054u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D9050u;
    // 0x1d9054: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D8EF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D8EF8u, 0x1D9050u, 0x1D9058u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9058u;
label_1d9058:
    // 0x1d9058: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D9058u;
    {
        const bool branch_taken_0x1d9058 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D905Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D9058u;
        // 0x1d905c: 0x3c020030  lui         $v0, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d9058) {
            ctx->pc = 0x1D9068u;
            goto label_1d9068;
        }
    }
    ctx->pc = 0x1D9060u;
    // 0x1d9060: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x1D9060u;
    {
        const bool branch_taken_0x1d9060 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D9064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D9060u;
        // 0x1d9064: 0x2402000b  addiu       $v0, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d9060) {
            ctx->pc = 0x1D90E0u;
            goto label_1d90e0;
        }
    }
    ctx->pc = 0x1D9068u;
label_1d9068:
    // 0x1d9068: 0xdba10000  lqc2        $vf1, 0x0($sp)
    ctx->pc = 0x1d9068u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d906c: 0x24422db0  addiu       $v0, $v0, 0x2DB0
    ctx->pc = 0x1d906cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 11696));
    // 0x1d9070: 0xd8420000  lqc2        $vf2, 0x0($v0)
    ctx->pc = 0x1d9070u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1d9074: 0x4be2086c  vsub.xyzw   $vf1, $vf1, $vf2
    ctx->pc = 0x1d9074u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[1], ctx->vu0_vf[2]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x1d9078: 0x4be1086a  vmul.xyzw   $vf1, $vf1, $vf1
    ctx->pc = 0x1d9078u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[1], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x1d907c: 0x4b010881  vaddy.x     $vf2, $vf1, $vf1y
    ctx->pc = 0x1d907cu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x1d9080: 0x4b011082  vaddz.x     $vf2, $vf2, $vf1z
    ctx->pc = 0x1d9080u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x1d9084: 0x3c040030  lui         $a0, 0x30
    ctx->pc = 0x1d9084u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)48 << 16));
    // 0x1d9088: 0x48231000  qmfc2.ni    $v1, $vf2
    ctx->pc = 0x1d9088u;
    SET_GPR_VEC(ctx, 3, _mm_castps_si128(ctx->vu0_vf[2]));
    // 0x1d908c: 0xc4814f58  lwc1        $f1, 0x4F58($a0)
    ctx->pc = 0x1d908cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 20312)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d9090: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1d9090u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d9094: 0x46000004  c1          0x4
    ctx->pc = 0x1d9094u;
    ctx->f[0] = ps2FpuSqrt(ctx->fcr31, ctx->f[0]);
    // 0x1d9098: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x1d9098u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1d909c: 0x0  nop
    ctx->pc = 0x1d909cu;
    // NOP
    // 0x1d90a0: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x1D90A0u;
    {
        const bool branch_taken_0x1d90a0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1D90A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D90A0u;
        // 0x1d90a4: 0x3c020030  lui         $v0, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d90a0) {
            ctx->pc = 0x1D90B8u;
            goto label_1d90b8;
        }
    }
    ctx->pc = 0x1D90A8u;
    // 0x1d90a8: 0x3c030030  lui         $v1, 0x30
    ctx->pc = 0x1d90a8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)48 << 16));
    // 0x1d90ac: 0x8c424f60  lw          $v0, 0x4F60($v0)
    ctx->pc = 0x1d90acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20320)));
    // 0x1d90b0: 0xe4804f58  swc1        $f0, 0x4F58($a0)
    ctx->pc = 0x1d90b0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 20312), bits); }
    // 0x1d90b4: 0xac624f64  sw          $v0, 0x4F64($v1)
    ctx->pc = 0x1d90b4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x304F64u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x304F64u, _value); } while (0);
label_1d90b8:
    // 0x1d90b8: 0x3c050030  lui         $a1, 0x30
    ctx->pc = 0x1d90b8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)48 << 16));
    // 0x1d90bc: 0x3c040030  lui         $a0, 0x30
    ctx->pc = 0x1d90bcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)48 << 16));
    // 0x1d90c0: 0x8ca24f60  lw          $v0, 0x4F60($a1)
    ctx->pc = 0x1d90c0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x304F60u));
    // 0x1d90c4: 0x24842de0  addiu       $a0, $a0, 0x2DE0
    ctx->pc = 0x1d90c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 11744));
    // 0x1d90c8: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x1d90c8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1d90cc: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1d90ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1d90d0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1d90d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1d90d4: 0xaca24f60  sw          $v0, 0x4F60($a1)
    ctx->pc = 0x1d90d4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 20320), GPR_U32(ctx, 2));
    // 0x1d90d8: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x1d90d8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
    // 0x1d90dc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1d90dcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1d90e0:
    // 0x1d90e0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x1d90e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1d90e4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1d90e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d90e8: 0x3e00008  jr          $ra
    ctx->pc = 0x1D90E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D90ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D90E8u;
        // 0x1d90ec: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D90E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D90F0u;
}
