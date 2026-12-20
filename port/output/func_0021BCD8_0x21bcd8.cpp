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

// Function: func_0021BCD8
// Address: 0x21bcd8 - 0x21c040
void func_0021BCD8_0x21bcd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0021BCD8_0x21bcd8");
#endif

    switch (ctx->pc) {
        case 0x21bdc8u: goto label_21bdc8;
        case 0x21be2cu: goto label_21be2c;
        case 0x21be4cu: goto label_21be4c;
        case 0x21be60u: goto label_21be60;
        case 0x21be64u: goto label_21be64;
        case 0x21bf04u: goto label_21bf04;
        case 0x21bfbcu: goto label_21bfbc;
        case 0x21c010u: goto label_21c010;
        case 0x21c024u: goto label_21c024;
        default: break;
    }

    ctx->pc = 0x21bcd8u;

    // 0x21bcd8: 0x27bdfe80  addiu       $sp, $sp, -0x180
    ctx->pc = 0x21bcd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966912));
    // 0x21bcdc: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x21bcdcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x21bce0: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x21bce0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x21bce4: 0x7fb00170  sq          $s0, 0x170($sp)
    ctx->pc = 0x21bce4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 16));
    // 0x21bce8: 0x7fb10160  sq          $s1, 0x160($sp)
    ctx->pc = 0x21bce8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 17));
    // 0x21bcec: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x21bcecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21bcf0: 0xffbf0150  sd          $ra, 0x150($sp)
    ctx->pc = 0x21bcf0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 336), GPR_U64(ctx, 31));
    // 0x21bcf4: 0x8e020080  lw          $v0, 0x80($s0)
    ctx->pc = 0x21bcf4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 128)));
    // 0x21bcf8: 0xc4440018  lwc1        $f4, 0x18($v0)
    ctx->pc = 0x21bcf8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x21bcfc: 0xc4420010  lwc1        $f2, 0x10($v0)
    ctx->pc = 0x21bcfcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x21bd00: 0x46032042  mul.s       $f1, $f4, $f3
    ctx->pc = 0x21bd00u;
    ctx->f[1] = FPU_MUL_S(ctx->f[4], ctx->f[3]);
    // 0x21bd04: 0x46031002  mul.s       $f0, $f2, $f3
    ctx->pc = 0x21bd04u;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[3]);
    // 0x21bd08: 0x3c023f19  lui         $v0, 0x3F19
    ctx->pc = 0x21bd08u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16153 << 16));
    // 0x21bd0c: 0x3442999a  ori         $v0, $v0, 0x999A
    ctx->pc = 0x21bd0cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)39322);
    // 0x21bd10: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x21bd10u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21bd14: 0x44060000  mfc1        $a2, $f0
    ctx->pc = 0x21bd14u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x21bd18: 0x70461b89  pcpyld      $v1, $v0, $a2
    ctx->pc = 0x21bd18u;
    SET_GPR_VEC(ctx, 3, PS2_PCPYLD(GPR_VEC(ctx, 2), GPR_VEC(ctx, 6)));
    // 0x21bd1c: 0x44060800  mfc1        $a2, $f1
    ctx->pc = 0x21bd1cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x21bd20: 0x70e61389  pcpyld      $v0, $a3, $a2
    ctx->pc = 0x21bd20u;
    SET_GPR_VEC(ctx, 2, PS2_PCPYLD(GPR_VEC(ctx, 7), GPR_VEC(ctx, 6)));
    // 0x21bd24: 0x704314c8  ppacw       $v0, $v0, $v1
    ctx->pc = 0x21bd24u;
    SET_GPR_VEC(ctx, 2, PS2_PPACW(GPR_VEC(ctx, 2), GPR_VEC(ctx, 3)));
    // 0x21bd28: 0x3c044180  lui         $a0, 0x4180
    ctx->pc = 0x21bd28u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16768 << 16));
    // 0x21bd2c: 0x48a41800  qmtc2.ni    $a0, $vf3
    ctx->pc = 0x21bd2cu;
    ctx->vu0_vf[3] = _mm_castsi128_ps(GPR_VEC(ctx, 4));
    // 0x21bd30: 0x7fa20000  sq          $v0, 0x0($sp)
    ctx->pc = 0x21bd30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 2));
    // 0x21bd34: 0x7fa200f0  sq          $v0, 0xF0($sp)
    ctx->pc = 0x21bd34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 2));
    // 0x21bd38: 0x48a20800  qmtc2.ni    $v0, $vf1
    ctx->pc = 0x21bd38u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 2));
    // 0x21bd3c: 0x4be30918  vmulx.xyzw  $vf4, $vf1, $vf3x
    ctx->pc = 0x21bd3cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[4] = _mm_blendv_ps(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
    // 0x21bd40: 0xfa040040  sqc2        $vf4, 0x40($s0)
    ctx->pc = 0x21bd40u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 64), _mm_castps_si128(ctx->vu0_vf[4]));
    // 0x21bd44: 0x46001007  neg.s       $f0, $f2
    ctx->pc = 0x21bd44u;
    ctx->f[0] = FPU_NEG_S(ctx->f[2]);
    // 0x21bd48: 0x46002047  neg.s       $f1, $f4
    ctx->pc = 0x21bd48u;
    ctx->f[1] = FPU_NEG_S(ctx->f[4]);
    // 0x21bd4c: 0x46030002  mul.s       $f0, $f0, $f3
    ctx->pc = 0x21bd4cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
    // 0x21bd50: 0x46030842  mul.s       $f1, $f1, $f3
    ctx->pc = 0x21bd50u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[3]);
    // 0x21bd54: 0x3c023ecc  lui         $v0, 0x3ECC
    ctx->pc = 0x21bd54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16076 << 16));
    // 0x21bd58: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x21bd58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x21bd5c: 0x44060000  mfc1        $a2, $f0
    ctx->pc = 0x21bd5cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x21bd60: 0x70461b89  pcpyld      $v1, $v0, $a2
    ctx->pc = 0x21bd60u;
    SET_GPR_VEC(ctx, 3, PS2_PCPYLD(GPR_VEC(ctx, 2), GPR_VEC(ctx, 6)));
    // 0x21bd64: 0x44060800  mfc1        $a2, $f1
    ctx->pc = 0x21bd64u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x21bd68: 0x70e61389  pcpyld      $v0, $a3, $a2
    ctx->pc = 0x21bd68u;
    SET_GPR_VEC(ctx, 2, PS2_PCPYLD(GPR_VEC(ctx, 7), GPR_VEC(ctx, 6)));
    // 0x21bd6c: 0x704314c8  ppacw       $v0, $v0, $v1
    ctx->pc = 0x21bd6cu;
    SET_GPR_VEC(ctx, 2, PS2_PPACW(GPR_VEC(ctx, 2), GPR_VEC(ctx, 3)));
    // 0x21bd70: 0x7fa20010  sq          $v0, 0x10($sp)
    ctx->pc = 0x21bd70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 2));
    // 0x21bd74: 0x7fa20100  sq          $v0, 0x100($sp)
    ctx->pc = 0x21bd74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 2));
    // 0x21bd78: 0x48a20800  qmtc2.ni    $v0, $vf1
    ctx->pc = 0x21bd78u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 2));
    // 0x21bd7c: 0x4be308d8  vmulx.xyzw  $vf3, $vf1, $vf3x
    ctx->pc = 0x21bd7cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x21bd80: 0xfa030030  sqc2        $vf3, 0x30($s0)
    ctx->pc = 0x21bd80u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 48), _mm_castps_si128(ctx->vu0_vf[3]));
    // 0x21bd84: 0x3c014180  lui         $at, 0x4180
    ctx->pc = 0x21bd84u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16768 << 16));
    // 0x21bd88: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x21bd88u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x21bd8c: 0x46042102  mul.s       $f4, $f4, $f4
    ctx->pc = 0x21bd8cu;
    ctx->f[4] = FPU_MUL_S(ctx->f[4], ctx->f[4]);
    // 0x21bd90: 0x46021082  mul.s       $f2, $f2, $f2
    ctx->pc = 0x21bd90u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[2]);
    // 0x21bd94: 0x46041080  add.s       $f2, $f2, $f4
    ctx->pc = 0x21bd94u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[4]);
    // 0x21bd98: 0x46020084  c1          0x20084
    ctx->pc = 0x21bd98u;
    ctx->f[2] = ps2FpuSqrt(ctx->fcr31, ctx->f[2]);
    // 0x21bd9c: 0x46001082  mul.s       $f2, $f2, $f0
    ctx->pc = 0x21bd9cu;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x21bda0: 0x44031000  mfc1        $v1, $f2
    ctx->pc = 0x21bda0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x21bda4: 0x48a31000  qmtc2.ni    $v1, $vf2
    ctx->pc = 0x21bda4u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 3));
    // 0x21bda8: 0x4be0006c  vsub.xyzw   $vf1, $vf0, $vf0
    ctx->pc = 0x21bda8u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[0], ctx->vu0_vf[0]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x21bdac: 0x4a220840  vaddx.w     $vf1, $vf1, $vf2x
    ctx->pc = 0x21bdacu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x21bdb0: 0x4be320ac  vsub.xyzw   $vf2, $vf4, $vf3
    ctx->pc = 0x21bdb0u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[4], ctx->vu0_vf[3]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = PS2_VBLEND(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x21bdb4: 0xfa010020  sqc2        $vf1, 0x20($s0)
    ctx->pc = 0x21bdb4u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 32), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x21bdb8: 0x48311000  qmfc2.ni    $s1, $vf2
    ctx->pc = 0x21bdb8u;
    SET_GPR_VEC(ctx, 17, _mm_castps_si128(ctx->vu0_vf[2]));
    // 0x21bdbc: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x21bdbcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x21bdc0: 0xc0610e6  jal         func_184398
    ctx->pc = 0x21BDC0u;
    SET_GPR_U32(ctx, 31, 0x21BDC8u);
    ctx->pc = 0x21BDC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21BDC0u;
    // 0x21bdc4: 0xfba30140  sqc2        $vf3, 0x140($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), _mm_castps_si128(ctx->vu0_vf[3]));
    ctx->in_delay_slot = false;
    ctx->pc = 0x184398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x184398u, 0x21BDC0u, 0x21BDC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21BDC8u;
label_21bdc8:
    // 0x21bdc8: 0xdba30140  lqc2        $vf3, 0x140($sp)
    ctx->pc = 0x21bdc8u;
    ctx->vu0_vf[3] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x21bdcc: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x21bdccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x21bdd0: 0xfba30030  sqc2        $vf3, 0x30($sp)
    ctx->pc = 0x21bdd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), _mm_castps_si128(ctx->vu0_vf[3]));
    // 0x21bdd4: 0x3c04bfcc  lui         $a0, 0xBFCC
    ctx->pc = 0x21bdd4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)49100 << 16));
    // 0x21bdd8: 0x3484cccd  ori         $a0, $a0, 0xCCCD
    ctx->pc = 0x21bdd8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)52429);
    // 0x21bddc: 0x3c05c100  lui         $a1, 0xC100
    ctx->pc = 0x21bddcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)49408 << 16));
    // 0x21bde0: 0x70851b89  pcpyld      $v1, $a0, $a1
    ctx->pc = 0x21bde0u;
    SET_GPR_VEC(ctx, 3, PS2_PCPYLD(GPR_VEC(ctx, 4), GPR_VEC(ctx, 5)));
    // 0x21bde4: 0x24040000  addiu       $a0, $zero, 0x0
    ctx->pc = 0x21bde4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 0));
    // 0x21bde8: 0x3c05c100  lui         $a1, 0xC100
    ctx->pc = 0x21bde8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)49408 << 16));
    // 0x21bdec: 0x70851389  pcpyld      $v0, $a0, $a1
    ctx->pc = 0x21bdecu;
    SET_GPR_VEC(ctx, 2, PS2_PCPYLD(GPR_VEC(ctx, 4), GPR_VEC(ctx, 5)));
    // 0x21bdf0: 0x704314c8  ppacw       $v0, $v0, $v1
    ctx->pc = 0x21bdf0u;
    SET_GPR_VEC(ctx, 2, PS2_PPACW(GPR_VEC(ctx, 2), GPR_VEC(ctx, 3)));
    // 0x21bdf4: 0x7fa20110  sq          $v0, 0x110($sp)
    ctx->pc = 0x21bdf4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 2));
    // 0x21bdf8: 0x7fa20080  sq          $v0, 0x80($sp)
    ctx->pc = 0x21bdf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 2));
    // 0x21bdfc: 0x3c04404c  lui         $a0, 0x404C
    ctx->pc = 0x21bdfcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16460 << 16));
    // 0x21be00: 0x3484cccd  ori         $a0, $a0, 0xCCCD
    ctx->pc = 0x21be00u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)52429);
    // 0x21be04: 0x3c054180  lui         $a1, 0x4180
    ctx->pc = 0x21be04u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16768 << 16));
    // 0x21be08: 0x70851b89  pcpyld      $v1, $a0, $a1
    ctx->pc = 0x21be08u;
    SET_GPR_VEC(ctx, 3, PS2_PCPYLD(GPR_VEC(ctx, 4), GPR_VEC(ctx, 5)));
    // 0x21be0c: 0x24040000  addiu       $a0, $zero, 0x0
    ctx->pc = 0x21be0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 0));
    // 0x21be10: 0x3c054180  lui         $a1, 0x4180
    ctx->pc = 0x21be10u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16768 << 16));
    // 0x21be14: 0x70851389  pcpyld      $v0, $a0, $a1
    ctx->pc = 0x21be14u;
    SET_GPR_VEC(ctx, 2, PS2_PCPYLD(GPR_VEC(ctx, 4), GPR_VEC(ctx, 5)));
    // 0x21be18: 0x704314c8  ppacw       $v0, $v0, $v1
    ctx->pc = 0x21be18u;
    SET_GPR_VEC(ctx, 2, PS2_PPACW(GPR_VEC(ctx, 2), GPR_VEC(ctx, 3)));
    // 0x21be1c: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x21be1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x21be20: 0x7fa20120  sq          $v0, 0x120($sp)
    ctx->pc = 0x21be20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 2));
    // 0x21be24: 0xc0610e6  jal         func_184398
    ctx->pc = 0x21BE24u;
    SET_GPR_U32(ctx, 31, 0x21BE2Cu);
    ctx->pc = 0x21BE28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21BE24u;
    // 0x21be28: 0x7fa20090  sq          $v0, 0x90($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x184398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x184398u, 0x21BE24u, 0x21BE2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21BE2Cu;
label_21be2c:
    // 0x21be2c: 0x7ba30110  lq          $v1, 0x110($sp)
    ctx->pc = 0x21be2cu;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x21be30: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x21be30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x21be34: 0x7ba20120  lq          $v0, 0x120($sp)
    ctx->pc = 0x21be34u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x21be38: 0x7ba50030  lq          $a1, 0x30($sp)
    ctx->pc = 0x21be38u;
    SET_GPR_VEC(ctx, 5, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x21be3c: 0x7ba60040  lq          $a2, 0x40($sp)
    ctx->pc = 0x21be3cu;
    SET_GPR_VEC(ctx, 6, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x21be40: 0x7fa30060  sq          $v1, 0x60($sp)
    ctx->pc = 0x21be40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 3));
    // 0x21be44: 0xc090650  jal         func_241940
    ctx->pc = 0x21BE44u;
    SET_GPR_U32(ctx, 31, 0x21BE4Cu);
    ctx->pc = 0x21BE48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21BE44u;
    // 0x21be48: 0x7fa20070  sq          $v0, 0x70($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x241940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x241940u, 0x21BE44u, 0x21BE4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21BE4Cu;
label_21be4c:
    // 0x21be4c: 0x8e050088  lw          $a1, 0x88($s0)
    ctx->pc = 0x21be4cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 136)));
    // 0x21be50: 0x27a400a0  addiu       $a0, $sp, 0xA0
    ctx->pc = 0x21be50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x21be54: 0x7fa20130  sq          $v0, 0x130($sp)
    ctx->pc = 0x21be54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 2));
    // 0x21be58: 0xc056df8  jal         func_15B7E0
    ctx->pc = 0x21BE58u;
    SET_GPR_U32(ctx, 31, 0x21BE60u);
    ctx->pc = 0x21BE5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21BE58u;
    // 0x21be5c: 0x8ca6015c  lw          $a2, 0x15C($a1) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 348)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15B7E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15B7E0u, 0x21BE58u, 0x21BE60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21BE60u;
label_21be60:
    // 0x21be60: 0x8fa200c4  lw          $v0, 0xC4($sp)
    ctx->pc = 0x21be60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 196)));
label_21be64:
    // 0x21be64: 0x10400071  beqz        $v0, . + 4 + (0x71 << 2)
    ctx->pc = 0x21BE64u;
    {
        const bool branch_taken_0x21be64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x21BE68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21BE64u;
        // 0x21be68: 0x8fa500cc  lw          $a1, 0xCC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 204)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21be64) {
            ctx->pc = 0x21C02Cu;
            goto label_21c02c;
        }
    }
    ctx->pc = 0x21BE6Cu;
    // 0x21be6c: 0x27a400b0  addiu       $a0, $sp, 0xB0
    ctx->pc = 0x21be6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x21be70: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x21be70u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x21be74: 0x90a30000  lbu         $v1, 0x0($a1)
    ctx->pc = 0x21be74u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x21be78: 0xc7a000c8  lwc1        $f0, 0xC8($sp)
    ctx->pc = 0x21be78u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 200)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x21be7c: 0x30620003  andi        $v0, $v1, 0x3
    ctx->pc = 0x21be7cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)3);
    // 0x21be80: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x21be80u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x21be84: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x21be84u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x21be88: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x21be88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x21be8c: 0x306300fc  andi        $v1, $v1, 0xFC
    ctx->pc = 0x21be8cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)252);
    // 0x21be90: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x21be90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x21be94: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x21be94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x21be98: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x21be98u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x21be9c: 0x90a30001  lbu         $v1, 0x1($a1)
    ctx->pc = 0x21be9cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 1)));
    // 0x21bea0: 0xdba20130  lqc2        $vf2, 0x130($sp)
    ctx->pc = 0x21bea0u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x21bea4: 0x30620003  andi        $v0, $v1, 0x3
    ctx->pc = 0x21bea4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)3);
    // 0x21bea8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x21bea8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x21beac: 0x306300f0  andi        $v1, $v1, 0xF0
    ctx->pc = 0x21beacu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)240);
    // 0x21beb0: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x21beb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x21beb4: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x21beb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x21beb8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x21beb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x21bebc: 0xd8410000  lqc2        $vf1, 0x0($v0)
    ctx->pc = 0x21bebcu;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x21bec0: 0x4bc1133c  vmove.xyz   $vf1, $vf2
    ctx->pc = 0x21bec0u;
    { __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], ctx->vu0_vf[2], _mm_castsi128_ps(mask)); }
    // 0x21bec4: 0xf8410000  sqc2        $vf1, 0x0($v0)
    ctx->pc = 0x21bec4u;
    WRITE128(ADD32(GPR_U32(ctx, 2), 0), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x21bec8: 0x90a30002  lbu         $v1, 0x2($a1)
    ctx->pc = 0x21bec8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 2)));
    // 0x21becc: 0xdba20130  lqc2        $vf2, 0x130($sp)
    ctx->pc = 0x21beccu;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x21bed0: 0x30620003  andi        $v0, $v1, 0x3
    ctx->pc = 0x21bed0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)3);
    // 0x21bed4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x21bed4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x21bed8: 0x306300f0  andi        $v1, $v1, 0xF0
    ctx->pc = 0x21bed8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)240);
    // 0x21bedc: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x21bedcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x21bee0: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x21bee0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x21bee4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x21bee4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x21bee8: 0xd8410000  lqc2        $vf1, 0x0($v0)
    ctx->pc = 0x21bee8u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x21beec: 0x4bc1133c  vmove.xyz   $vf1, $vf2
    ctx->pc = 0x21beecu;
    { __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], ctx->vu0_vf[2], _mm_castsi128_ps(mask)); }
    // 0x21bef0: 0xf8410000  sqc2        $vf1, 0x0($v0)
    ctx->pc = 0x21bef0u;
    WRITE128(ADD32(GPR_U32(ctx, 2), 0), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x21bef4: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x21bef4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x21bef8: 0x7ba50060  lq          $a1, 0x60($sp)
    ctx->pc = 0x21bef8u;
    SET_GPR_VEC(ctx, 5, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x21befc: 0xc090650  jal         func_241940
    ctx->pc = 0x21BEFCu;
    SET_GPR_U32(ctx, 31, 0x21BF04u);
    ctx->pc = 0x21BF00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21BEFCu;
    // 0x21bf00: 0x7ba60070  lq          $a2, 0x70($sp) (Delay Slot)
    SET_GPR_VEC(ctx, 6, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x241940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x241940u, 0x21BEFCu, 0x21BF04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21BF04u;
label_21bf04:
    // 0x21bf04: 0xdba20130  lqc2        $vf2, 0x130($sp)
    ctx->pc = 0x21bf04u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x21bf08: 0x48a21800  qmtc2.ni    $v0, $vf3
    ctx->pc = 0x21bf08u;
    ctx->vu0_vf[3] = _mm_castsi128_ps(GPR_VEC(ctx, 2));
    // 0x21bf0c: 0x4be310a8  vadd.xyzw   $vf2, $vf2, $vf3
    ctx->pc = 0x21bf0cu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[2], ctx->vu0_vf[3]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = PS2_VBLEND(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x21bf10: 0xfba20130  sqc2        $vf2, 0x130($sp)
    ctx->pc = 0x21bf10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), _mm_castps_si128(ctx->vu0_vf[2]));
    // 0x21bf14: 0xda040030  lqc2        $vf4, 0x30($s0)
    ctx->pc = 0x21bf14u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 16), 48)));
    // 0x21bf18: 0xda030040  lqc2        $vf3, 0x40($s0)
    ctx->pc = 0x21bf18u;
    ctx->vu0_vf[3] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 16), 64)));
    // 0x21bf1c: 0x48232000  qmfc2.ni    $v1, $vf4
    ctx->pc = 0x21bf1cu;
    SET_GPR_VEC(ctx, 3, _mm_castps_si128(ctx->vu0_vf[4]));
    // 0x21bf20: 0x700317c9  prot3w      $v0, $v1
    ctx->pc = 0x21bf20u;
    SET_GPR_VEC(ctx, 2, PS2_PROT3W(GPR_VEC(ctx, 3)));
    // 0x21bf24: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x21bf24u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x21bf28: 0x48241000  qmfc2.ni    $a0, $vf2
    ctx->pc = 0x21bf28u;
    SET_GPR_VEC(ctx, 4, _mm_castps_si128(ctx->vu0_vf[2]));
    // 0x21bf2c: 0x700417c9  prot3w      $v0, $a0
    ctx->pc = 0x21bf2cu;
    SET_GPR_VEC(ctx, 2, PS2_PROT3W(GPR_VEC(ctx, 4)));
    // 0x21bf30: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x21bf30u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x21bf34: 0x48261800  qmfc2.ni    $a2, $vf3
    ctx->pc = 0x21bf34u;
    SET_GPR_VEC(ctx, 6, _mm_castps_si128(ctx->vu0_vf[3]));
    // 0x21bf38: 0x700617c9  prot3w      $v0, $a2
    ctx->pc = 0x21bf38u;
    SET_GPR_VEC(ctx, 2, PS2_PROT3W(GPR_VEC(ctx, 6)));
    // 0x21bf3c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x21bf3cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x21bf40: 0x46020028  max.s       $f0, $f0, $f2
    ctx->pc = 0x21bf40u;
    ctx->f[0] = std::max(ctx->f[0], ctx->f[2]);
    // 0x21bf44: 0x46010029  min.s       $f0, $f0, $f1
    ctx->pc = 0x21bf44u;
    ctx->f[0] = std::min(ctx->f[0], ctx->f[1]);
    // 0x21bf48: 0x44070000  mfc1        $a3, $f0
    ctx->pc = 0x21bf48u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 7, bits); }
    // 0x21bf4c: 0x48a70800  qmtc2.ni    $a3, $vf1
    ctx->pc = 0x21bf4cu;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 7));
    // 0x21bf50: 0x4a810080  vaddx.y     $vf2, $vf0, $vf1x
    ctx->pc = 0x21bf50u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(0, 0, -1, 0); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x21bf54: 0x4be218ec  vsub.xyzw   $vf3, $vf3, $vf2
    ctx->pc = 0x21bf54u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[3], ctx->vu0_vf[2]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = PS2_VBLEND(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x21bf58: 0x4be4112c  vsub.xyzw   $vf4, $vf2, $vf4
    ctx->pc = 0x21bf58u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[2], ctx->vu0_vf[4]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[4] = PS2_VBLEND(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
    // 0x21bf5c: 0x48231800  qmfc2.ni    $v1, $vf3
    ctx->pc = 0x21bf5cu;
    SET_GPR_VEC(ctx, 3, _mm_castps_si128(ctx->vu0_vf[3]));
    // 0x21bf60: 0x700317ff  psraw       $v0, $v1, 31
    ctx->pc = 0x21bf60u;
    SET_GPR_VEC(ctx, 2, _mm_srai_epi32(GPR_VEC(ctx, 3), 31));
    // 0x21bf64: 0x48242000  qmfc2.ni    $a0, $vf4
    ctx->pc = 0x21bf64u;
    SET_GPR_VEC(ctx, 4, _mm_castps_si128(ctx->vu0_vf[4]));
    // 0x21bf68: 0x70511489  pand        $v0, $v0, $s1
    ctx->pc = 0x21bf68u;
    SET_GPR_VEC(ctx, 2, PS2_PAND(GPR_VEC(ctx, 2), GPR_VEC(ctx, 17)));
    // 0x21bf6c: 0x70041fff  psraw       $v1, $a0, 31
    ctx->pc = 0x21bf6cu;
    SET_GPR_VEC(ctx, 3, _mm_srai_epi32(GPR_VEC(ctx, 4), 31));
    // 0x21bf70: 0x48a21800  qmtc2.ni    $v0, $vf3
    ctx->pc = 0x21bf70u;
    ctx->vu0_vf[3] = _mm_castsi128_ps(GPR_VEC(ctx, 2));
    // 0x21bf74: 0x70711c89  pand        $v1, $v1, $s1
    ctx->pc = 0x21bf74u;
    SET_GPR_VEC(ctx, 3, PS2_PAND(GPR_VEC(ctx, 3), GPR_VEC(ctx, 17)));
    // 0x21bf78: 0x4be3106c  vsub.xyzw   $vf1, $vf2, $vf3
    ctx->pc = 0x21bf78u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[2], ctx->vu0_vf[3]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x21bf7c: 0xfba20130  sqc2        $vf2, 0x130($sp)
    ctx->pc = 0x21bf7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), _mm_castps_si128(ctx->vu0_vf[2]));
    // 0x21bf80: 0x48a31800  qmtc2.ni    $v1, $vf3
    ctx->pc = 0x21bf80u;
    ctx->vu0_vf[3] = _mm_castsi128_ps(GPR_VEC(ctx, 3));
    // 0x21bf84: 0x4be30868  vadd.xyzw   $vf1, $vf1, $vf3
    ctx->pc = 0x21bf84u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], ctx->vu0_vf[3]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x21bf88: 0x48231000  qmfc2.ni    $v1, $vf2
    ctx->pc = 0x21bf88u;
    SET_GPR_VEC(ctx, 3, _mm_castps_si128(ctx->vu0_vf[2]));
    // 0x21bf8c: 0x48240800  qmfc2.ni    $a0, $vf1
    ctx->pc = 0x21bf8cu;
    SET_GPR_VEC(ctx, 4, _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x21bf90: 0x706410a8  pceqw       $v0, $v1, $a0
    ctx->pc = 0x21bf90u;
    SET_GPR_VEC(ctx, 2, PS2_PCEQW(GPR_VEC(ctx, 3), GPR_VEC(ctx, 4)));
    // 0x21bf94: 0x700215c8  ppach       $v0, $zero, $v0
    ctx->pc = 0x21bf94u;
    SET_GPR_VEC(ctx, 2, PS2_PPACH(GPR_VEC(ctx, 0), GPR_VEC(ctx, 2)));
    // 0x21bf98: 0x21027  nor         $v0, $zero, $v0
    ctx->pc = 0x21bf98u;
    SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 2)));
    // 0x21bf9c: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x21bf9cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x21bfa0: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x21bfa0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x21bfa4: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x21bfa4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x21bfa8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x21BFA8u;
    {
        const bool branch_taken_0x21bfa8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x21BFACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21BFA8u;
        // 0x21bfac: 0x7ba50030  lq          $a1, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 5, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21bfa8) {
            ctx->pc = 0x21BFC0u;
            goto label_21bfc0;
        }
    }
    ctx->pc = 0x21BFB0u;
    // 0x21bfb0: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x21bfb0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x21bfb4: 0xc090650  jal         func_241940
    ctx->pc = 0x21BFB4u;
    SET_GPR_U32(ctx, 31, 0x21BFBCu);
    ctx->pc = 0x21BFB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21BFB4u;
    // 0x21bfb8: 0x7ba60040  lq          $a2, 0x40($sp) (Delay Slot)
    SET_GPR_VEC(ctx, 6, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x241940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x241940u, 0x21BFB4u, 0x21BFBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21BFBCu;
label_21bfbc:
    // 0x21bfbc: 0x7fa20130  sq          $v0, 0x130($sp)
    ctx->pc = 0x21bfbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 2));
label_21bfc0:
    // 0x21bfc0: 0x8fa300bc  lw          $v1, 0xBC($sp)
    ctx->pc = 0x21bfc0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 188)));
    // 0x21bfc4: 0x8fa400c0  lw          $a0, 0xC0($sp)
    ctx->pc = 0x21bfc4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x21bfc8: 0x8fa500b0  lw          $a1, 0xB0($sp)
    ctx->pc = 0x21bfc8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x21bfcc: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x21bfccu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x21bfd0: 0x8fa600b4  lw          $a2, 0xB4($sp)
    ctx->pc = 0x21bfd0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 180)));
    // 0x21bfd4: 0x42100  sll         $a0, $a0, 4
    ctx->pc = 0x21bfd4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x21bfd8: 0x8fa200c4  lw          $v0, 0xC4($sp)
    ctx->pc = 0x21bfd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 196)));
    // 0x21bfdc: 0xa32821  addu        $a1, $a1, $v1
    ctx->pc = 0x21bfdcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x21bfe0: 0xc43021  addu        $a2, $a2, $a0
    ctx->pc = 0x21bfe0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x21bfe4: 0xafa500b0  sw          $a1, 0xB0($sp)
    ctx->pc = 0x21bfe4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 5));
    // 0x21bfe8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x21bfe8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x21bfec: 0xafa600b4  sw          $a2, 0xB4($sp)
    ctx->pc = 0x21bfecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 180), GPR_U32(ctx, 6));
    // 0x21bff0: 0x1440ff9b  bnez        $v0, . + 4 + (-0x65 << 2)
    ctx->pc = 0x21BFF0u;
    {
        const bool branch_taken_0x21bff0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x21BFF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21BFF0u;
        // 0x21bff4: 0xafa200c4  sw          $v0, 0xC4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 196), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21bff0) {
            ctx->pc = 0x21BE60u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_21be60;
        }
    }
    ctx->pc = 0x21BFF8u;
    // 0x21bff8: 0x8fa600e4  lw          $a2, 0xE4($sp)
    ctx->pc = 0x21bff8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 228)));
    // 0x21bffc: 0x10c00004  beqz        $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x21BFFCu;
    {
        const bool branch_taken_0x21bffc = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x21C000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21BFFCu;
        // 0x21c000: 0x8fa400e0  lw          $a0, 0xE0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21bffc) {
            ctx->pc = 0x21C010u;
            goto label_21c010;
        }
    }
    ctx->pc = 0x21C004u;
    // 0x21c004: 0x63100  sll         $a2, $a2, 4
    ctx->pc = 0x21c004u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x21c008: 0xc0a24a5  jal         func_289294
    ctx->pc = 0x21C008u;
    SET_GPR_U32(ctx, 31, 0x21C010u);
    ctx->pc = 0x21C00Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C008u;
    // 0x21c00c: 0x8fa500dc  lw          $a1, 0xDC($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 220)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x289294u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x289294u, 0x21C008u, 0x21C010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C010u;
label_21c010:
    // 0x21c010: 0x8fa200d8  lw          $v0, 0xD8($sp)
    ctx->pc = 0x21c010u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 216)));
    // 0x21c014: 0x1040ff93  beqz        $v0, . + 4 + (-0x6D << 2)
    ctx->pc = 0x21C014u;
    {
        const bool branch_taken_0x21c014 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x21C018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21C014u;
        // 0x21c018: 0x8fa200c4  lw          $v0, 0xC4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 196)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21c014) {
            ctx->pc = 0x21BE64u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_21be64;
        }
    }
    ctx->pc = 0x21C01Cu;
    // 0x21c01c: 0xc056dd2  jal         func_15B748
    ctx->pc = 0x21C01Cu;
    SET_GPR_U32(ctx, 31, 0x21C024u);
    ctx->pc = 0x21C020u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C01Cu;
    // 0x21c020: 0x27a400a0  addiu       $a0, $sp, 0xA0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15B748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15B748u, 0x21C01Cu, 0x21C024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C024u;
label_21c024:
    // 0x21c024: 0x1000ff8f  b           . + 4 + (-0x71 << 2)
    ctx->pc = 0x21C024u;
    {
        const bool branch_taken_0x21c024 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21C028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21C024u;
        // 0x21c028: 0x8fa200c4  lw          $v0, 0xC4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 196)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21c024) {
            ctx->pc = 0x21BE64u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_21be64;
        }
    }
    ctx->pc = 0x21C02Cu;
label_21c02c:
    // 0x21c02c: 0x7bb00170  lq          $s0, 0x170($sp)
    ctx->pc = 0x21c02cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x21c030: 0x7bb10160  lq          $s1, 0x160($sp)
    ctx->pc = 0x21c030u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x21c034: 0xdfbf0150  ld          $ra, 0x150($sp)
    ctx->pc = 0x21c034u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x21c038: 0x3e00008  jr          $ra
    ctx->pc = 0x21C038u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21C03Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21C038u;
        // 0x21c03c: 0x27bd0180  addiu       $sp, $sp, 0x180 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 384));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21C038u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21C040u;
}
