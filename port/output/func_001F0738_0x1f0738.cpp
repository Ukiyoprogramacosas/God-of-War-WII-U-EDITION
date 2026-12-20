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

// Function: func_001F0738
// Address: 0x1f0738 - 0x1f0a90
void func_001F0738_0x1f0738(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001F0738_0x1f0738");
#endif

    switch (ctx->pc) {
        case 0x1f07e8u: goto label_1f07e8;
        case 0x1f0998u: goto label_1f0998;
        case 0x1f0a00u: goto label_1f0a00;
        case 0x1f0a14u: goto label_1f0a14;
        case 0x1f0a28u: goto label_1f0a28;
        default: break;
    }

    ctx->pc = 0x1f0738u;

    // 0x1f0738: 0x27bdfea0  addiu       $sp, $sp, -0x160
    ctx->pc = 0x1f0738u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966944));
    // 0x1f073c: 0x3c070030  lui         $a3, 0x30
    ctx->pc = 0x1f073cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)48 << 16));
    // 0x1f0740: 0xffbf0100  sd          $ra, 0x100($sp)
    ctx->pc = 0x1f0740u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 256), GPR_U64(ctx, 31));
    // 0x1f0744: 0x24e25570  addiu       $v0, $a3, 0x5570
    ctx->pc = 0x1f0744u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 21872));
    // 0x1f0748: 0xe7bc0150  swc1        $f28, 0x150($sp)
    ctx->pc = 0x1f0748u;
    { float f = ctx->f[28]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 336), bits); }
    // 0x1f074c: 0x48a43000  qmtc2.ni    $a0, $vf6
    ctx->pc = 0x1f074cu;
    ctx->vu0_vf[6] = _mm_castsi128_ps(GPR_VEC(ctx, 4));
    // 0x1f0750: 0xe7bb0148  swc1        $f27, 0x148($sp)
    ctx->pc = 0x1f0750u;
    { float f = ctx->f[27]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 328), bits); }
    // 0x1f0754: 0xe7ba0140  swc1        $f26, 0x140($sp)
    ctx->pc = 0x1f0754u;
    { float f = ctx->f[26]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 320), bits); }
    // 0x1f0758: 0xe7b90138  swc1        $f25, 0x138($sp)
    ctx->pc = 0x1f0758u;
    { float f = ctx->f[25]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 312), bits); }
    // 0x1f075c: 0xe7b80130  swc1        $f24, 0x130($sp)
    ctx->pc = 0x1f075cu;
    { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 304), bits); }
    // 0x1f0760: 0xe7b70128  swc1        $f23, 0x128($sp)
    ctx->pc = 0x1f0760u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 296), bits); }
    // 0x1f0764: 0xe7b60120  swc1        $f22, 0x120($sp)
    ctx->pc = 0x1f0764u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 288), bits); }
    // 0x1f0768: 0xe7b50118  swc1        $f21, 0x118($sp)
    ctx->pc = 0x1f0768u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 280), bits); }
    // 0x1f076c: 0xe7b40110  swc1        $f20, 0x110($sp)
    ctx->pc = 0x1f076cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 272), bits); }
    // 0x1f0770: 0x8c420004  lw          $v0, 0x4($v0)
    ctx->pc = 0x1f0770u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x305574u));
    // 0x1f0774: 0x10400034  beqz        $v0, . + 4 + (0x34 << 2)
    ctx->pc = 0x1F0774u;
    {
        const bool branch_taken_0x1f0774 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F0778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0774u;
        // 0x1f0778: 0x48a51800  qmtc2.ni    $a1, $vf3 (Delay Slot)
        ctx->vu0_vf[3] = _mm_castsi128_ps(GPR_VEC(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f0774) {
            ctx->pc = 0x1F0848u;
            goto label_1f0848;
        }
    }
    ctx->pc = 0x1F077Cu;
    // 0x1f077c: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x1f077cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x1f0780: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x1f0780u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f0784: 0x460c6040  add.s       $f1, $f12, $f12
    ctx->pc = 0x1f0784u;
    ctx->f[1] = FPU_ADD_S(ctx->f[12], ctx->f[12]);
    // 0x1f0788: 0x8ce65570  lw          $a2, 0x5570($a3)
    ctx->pc = 0x1f0788u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 21872)));
    // 0x1f078c: 0x46006002  mul.s       $f0, $f12, $f0
    ctx->pc = 0x1f078cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
    // 0x1f0790: 0x460c0002  mul.s       $f0, $f0, $f12
    ctx->pc = 0x1f0790u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[12]);
    // 0x1f0794: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x1f0794u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x1f0798: 0x44080000  mfc1        $t0, $f0
    ctx->pc = 0x1f0798u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 8, bits); }
    // 0x1f079c: 0x70481b89  pcpyld      $v1, $v0, $t0
    ctx->pc = 0x1f079cu;
    SET_GPR_VEC(ctx, 3, PS2_PCPYLD(GPR_VEC(ctx, 2), GPR_VEC(ctx, 8)));
    // 0x1f07a0: 0x24040000  addiu       $a0, $zero, 0x0
    ctx->pc = 0x1f07a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 0));
    // 0x1f07a4: 0x3c053f80  lui         $a1, 0x3F80
    ctx->pc = 0x1f07a4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16256 << 16));
    // 0x1f07a8: 0x70851389  pcpyld      $v0, $a0, $a1
    ctx->pc = 0x1f07a8u;
    SET_GPR_VEC(ctx, 2, PS2_PCPYLD(GPR_VEC(ctx, 4), GPR_VEC(ctx, 5)));
    // 0x1f07ac: 0x704314c8  ppacw       $v0, $v0, $v1
    ctx->pc = 0x1f07acu;
    SET_GPR_VEC(ctx, 2, PS2_PPACW(GPR_VEC(ctx, 2), GPR_VEC(ctx, 3)));
    // 0x1f07b0: 0x8cc50000  lw          $a1, 0x0($a2)
    ctx->pc = 0x1f07b0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1f07b4: 0x48a22800  qmtc2.ni    $v0, $vf5
    ctx->pc = 0x1f07b4u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(GPR_VEC(ctx, 2));
    // 0x1f07b8: 0x7fa20000  sq          $v0, 0x0($sp)
    ctx->pc = 0x1f07b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 2));
    // 0x1f07bc: 0x7fa200d0  sq          $v0, 0xD0($sp)
    ctx->pc = 0x1f07bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 2));
    // 0x1f07c0: 0x24a2ffff  addiu       $v0, $a1, -0x1
    ctx->pc = 0x1f07c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x1f07c4: 0x18400012  blez        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x1F07C4u;
    {
        const bool branch_taken_0x1f07c4 = (GPR_S64(ctx, 2) <= 0);
        ctx->pc = 0x1F07C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F07C4u;
        // 0x1f07c8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f07c4) {
            ctx->pc = 0x1F0810u;
            goto label_1f0810;
        }
    }
    ctx->pc = 0x1F07CCu;
    // 0x1f07cc: 0x8cc3000c  lw          $v1, 0xC($a2)
    ctx->pc = 0x1f07ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 12)));
    // 0x1f07d0: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x1f07d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f07d4: 0x46006036  c.le.s      $f12, $f0
    ctx->pc = 0x1f07d4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1f07d8: 0x0  nop
    ctx->pc = 0x1f07d8u;
    // NOP
    // 0x1f07dc: 0x4503000d  bc1tl       . + 4 + (0xD << 2)
    ctx->pc = 0x1F07DCu;
    {
        const bool branch_taken_0x1f07dc = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1f07dc) {
            ctx->pc = 0x1F07E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F07DCu;
            // 0x1f07e0: 0x8cc30008  lw          $v1, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F0814u;
            goto label_1f0814;
        }
    }
    ctx->pc = 0x1F07E4u;
    // 0x1f07e4: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x1f07e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_1f07e8:
    // 0x1f07e8: 0x24a2ffff  addiu       $v0, $a1, -0x1
    ctx->pc = 0x1f07e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x1f07ec: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x1f07ecu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1f07f0: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1F07F0u;
    {
        const bool branch_taken_0x1f07f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F07F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F07F0u;
        // 0x1f07f4: 0x41080  sll         $v0, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f07f0) {
            ctx->pc = 0x1F0810u;
            goto label_1f0810;
        }
    }
    ctx->pc = 0x1F07F8u;
    // 0x1f07f8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1f07f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1f07fc: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x1f07fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f0800: 0x46006036  c.le.s      $f12, $f0
    ctx->pc = 0x1f0800u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1f0804: 0x0  nop
    ctx->pc = 0x1f0804u;
    // NOP
    // 0x1f0808: 0x4502fff7  bc1fl       . + 4 + (-0x9 << 2)
    ctx->pc = 0x1F0808u;
    {
        const bool branch_taken_0x1f0808 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1f0808) {
            ctx->pc = 0x1F080Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F0808u;
            // 0x1f080c: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F07E8u;
            if (runtime->eeCheckpointDue(10u)) {
                return;
            }
            goto label_1f07e8;
        }
    }
    ctx->pc = 0x1F0810u;
label_1f0810:
    // 0x1f0810: 0x8cc30008  lw          $v1, 0x8($a2)
    ctx->pc = 0x1f0810u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
label_1f0814:
    // 0x1f0814: 0x41180  sll         $v0, $a0, 6
    ctx->pc = 0x1f0814u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 6));
    // 0x1f0818: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1f0818u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1f081c: 0xd8410000  lqc2        $vf1, 0x0($v0)
    ctx->pc = 0x1f081cu;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1f0820: 0x4be509bc  vmulax.xyzw $ACC, $vf1, $vf5x
    ctx->pc = 0x1f0820u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1f0824: 0xd8410010  lqc2        $vf1, 0x10($v0)
    ctx->pc = 0x1f0824u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x1f0828: 0x4be508bd  vmadday.xyzw $ACC, $vf1, $vf5y
    ctx->pc = 0x1f0828u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1f082c: 0xd8410020  lqc2        $vf1, 0x20($v0)
    ctx->pc = 0x1f082cu;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x1f0830: 0x4be508be  vmaddaz.xyzw $ACC, $vf1, $vf5z
    ctx->pc = 0x1f0830u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1f0834: 0xd8410030  lqc2        $vf1, 0x30($v0)
    ctx->pc = 0x1f0834u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x1f0838: 0x4be5090b  vmaddw.xyzw $vf4, $vf1, $vf5w
    ctx->pc = 0x1f0838u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(3,3,3,3))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[4] = _mm_blendv_ps(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
    // 0x1f083c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1F083Cu;
    {
        const bool branch_taken_0x1f083c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F0840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F083Cu;
        // 0x1f0840: 0x24e25570  addiu       $v0, $a3, 0x5570 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 21872));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f083c) {
            ctx->pc = 0x1F0860u;
            goto label_1f0860;
        }
    }
    ctx->pc = 0x1F0844u;
    // 0x1f0844: 0x0  nop
    ctx->pc = 0x1f0844u;
    // NOP
label_1f0848:
    // 0x1f0848: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1f0848u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1f084c: 0x48a21000  qmtc2.ni    $v0, $vf2
    ctx->pc = 0x1f084cu;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 2));
    // 0x1f0850: 0x4be0006c  vsub.xyzw   $vf1, $vf0, $vf0
    ctx->pc = 0x1f0850u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[0], ctx->vu0_vf[0]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x1f0854: 0x4be40b3c  vmove.xyzw  $vf4, $vf1
    ctx->pc = 0x1f0854u;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[4] = _mm_blendv_ps(ctx->vu0_vf[4], ctx->vu0_vf[1], _mm_castsi128_ps(mask)); }
    // 0x1f0858: 0x4a422100  vaddx.z     $vf4, $vf4, $vf2x
    ctx->pc = 0x1f0858u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(0, -1, 0, 0); ctx->vu0_vf[4] = _mm_blendv_ps(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
    // 0x1f085c: 0x24e25570  addiu       $v0, $a3, 0x5570
    ctx->pc = 0x1f085cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 21872));
label_1f0860:
    // 0x1f0860: 0x4be331ac  vsub.xyzw   $vf6, $vf6, $vf3
    ctx->pc = 0x1f0860u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[6], ctx->vu0_vf[3]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x1f0864: 0xc4410008  lwc1        $f1, 0x8($v0)
    ctx->pc = 0x1f0864u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f0868: 0xc45b001c  lwc1        $f27, 0x1C($v0)
    ctx->pc = 0x1f0868u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[27] = f; }
    // 0x1f086c: 0xc442000c  lwc1        $f2, 0xC($v0)
    ctx->pc = 0x1f086cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1f0870: 0xc4590010  lwc1        $f25, 0x10($v0)
    ctx->pc = 0x1f0870u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[25] = f; }
    // 0x1f0874: 0xc45c0014  lwc1        $f28, 0x14($v0)
    ctx->pc = 0x1f0874u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[28] = f; }
    // 0x1f0878: 0xc45a0018  lwc1        $f26, 0x18($v0)
    ctx->pc = 0x1f0878u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[26] = f; }
    // 0x1f087c: 0x4be630aa  vmul.xyzw   $vf2, $vf6, $vf6
    ctx->pc = 0x1f087cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[6], ctx->vu0_vf[6]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = PS2_VBLEND(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x1f0880: 0x4b021041  vaddy.x     $vf1, $vf2, $vf2y
    ctx->pc = 0x1f0880u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x1f0884: 0x4b020842  vaddz.x     $vf1, $vf1, $vf2z
    ctx->pc = 0x1f0884u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x1f0888: 0x48230800  qmfc2.ni    $v1, $vf1
    ctx->pc = 0x1f0888u;
    SET_GPR_VEC(ctx, 3, _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x1f088c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1f088cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f0890: 0x46000604  c1          0x604
    ctx->pc = 0x1f0890u;
    ctx->f[24] = ps2FpuSqrt(ctx->fcr31, ctx->f[0]);
    // 0x1f0894: 0x4601c034  c.lt.s      $f24, $f1
    ctx->pc = 0x1f0894u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[24], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1f0898: 0x0  nop
    ctx->pc = 0x1f0898u;
    // NOP
    // 0x1f089c: 0x45020004  bc1fl       . + 4 + (0x4 << 2)
    ctx->pc = 0x1F089Cu;
    {
        const bool branch_taken_0x1f089c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1f089c) {
            ctx->pc = 0x1F08A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F089Cu;
            // 0x1f08a0: 0x4602c601  sub.s       $f24, $f24, $f2 (Delay Slot)
            ctx->f[24] = FPU_SUB_S(ctx->f[24], ctx->f[2]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F08B0u;
            goto label_1f08b0;
        }
    }
    ctx->pc = 0x1F08A4u;
    // 0x1f08a4: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1F08A4u;
    {
        const bool branch_taken_0x1f08a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F08A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F08A4u;
        // 0x1f08a8: 0x46180e01  sub.s       $f24, $f1, $f24 (Delay Slot)
        ctx->f[24] = FPU_SUB_S(ctx->f[1], ctx->f[24]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f08a4) {
            ctx->pc = 0x1F08C4u;
            goto label_1f08c4;
        }
    }
    ctx->pc = 0x1F08ACu;
    // 0x1f08ac: 0x0  nop
    ctx->pc = 0x1f08acu;
    // NOP
label_1f08b0:
    // 0x1f08b0: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1f08b0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f08b4: 0x4600c034  c.lt.s      $f24, $f0
    ctx->pc = 0x1f08b4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[24], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1f08b8: 0x0  nop
    ctx->pc = 0x1f08b8u;
    // NOP
    // 0x1f08bc: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x1F08BCu;
    {
        const bool branch_taken_0x1f08bc = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1f08bc) {
            ctx->pc = 0x1F08C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F08BCu;
            // 0x1f08c0: 0x46000606  mov.s       $f24, $f0 (Delay Slot)
            ctx->f[24] = FPU_MOV_S(ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F08C4u;
            goto label_1f08c4;
        }
    }
    ctx->pc = 0x1F08C4u;
label_1f08c4:
    // 0x1f08c4: 0x3c043f80  lui         $a0, 0x3F80
    ctx->pc = 0x1f08c4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16256 << 16));
    // 0x1f08c8: 0x24050000  addiu       $a1, $zero, 0x0
    ctx->pc = 0x1f08c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 0));
    // 0x1f08cc: 0x70851b89  pcpyld      $v1, $a0, $a1
    ctx->pc = 0x1f08ccu;
    SET_GPR_VEC(ctx, 3, PS2_PCPYLD(GPR_VEC(ctx, 4), GPR_VEC(ctx, 5)));
    // 0x1f08d0: 0x4be420aa  vmul.xyzw   $vf2, $vf4, $vf4
    ctx->pc = 0x1f08d0u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], ctx->vu0_vf[4]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = PS2_VBLEND(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x1f08d4: 0x24040000  addiu       $a0, $zero, 0x0
    ctx->pc = 0x1f08d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 0));
    // 0x1f08d8: 0x24050000  addiu       $a1, $zero, 0x0
    ctx->pc = 0x1f08d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 0));
    // 0x1f08dc: 0x70851389  pcpyld      $v0, $a0, $a1
    ctx->pc = 0x1f08dcu;
    SET_GPR_VEC(ctx, 2, PS2_PCPYLD(GPR_VEC(ctx, 4), GPR_VEC(ctx, 5)));
    // 0x1f08e0: 0x704324c8  ppacw       $a0, $v0, $v1
    ctx->pc = 0x1f08e0u;
    SET_GPR_VEC(ctx, 4, PS2_PPACW(GPR_VEC(ctx, 2), GPR_VEC(ctx, 3)));
    // 0x1f08e4: 0x48a41800  qmtc2.ni    $a0, $vf3
    ctx->pc = 0x1f08e4u;
    ctx->vu0_vf[3] = _mm_castsi128_ps(GPR_VEC(ctx, 4));
    // 0x1f08e8: 0xfba30010  sqc2        $vf3, 0x10($sp)
    ctx->pc = 0x1f08e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), _mm_castps_si128(ctx->vu0_vf[3]));
    // 0x1f08ec: 0xfba300e0  sqc2        $vf3, 0xE0($sp)
    ctx->pc = 0x1f08ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), _mm_castps_si128(ctx->vu0_vf[3]));
    // 0x1f08f0: 0x4b021041  vaddy.x     $vf1, $vf2, $vf2y
    ctx->pc = 0x1f08f0u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x1f08f4: 0x4b020842  vaddz.x     $vf1, $vf1, $vf2z
    ctx->pc = 0x1f08f4u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x1f08f8: 0x4be5233c  vmove.xyzw  $vf5, $vf4
    ctx->pc = 0x1f08f8u;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], ctx->vu0_vf[4], _mm_castsi128_ps(mask)); }
    // 0x1f08fc: 0x4bc41afe  vopmula.xyz $ACC, $vf3, $vf4
    ctx->pc = 0x1f08fcu;
    { __m128 fs_yzx = _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(3,0,2,1)); __m128 ft_zxy = _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(3,1,0,2)); __m128 res = PS2_VMUL(fs_yzx, ft_zxy); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(0, -1, -1, -1))); }
    // 0x1f0900: 0x4a6103be  vrsqrt      $Q, $vf0w, $vf1x
    ctx->pc = 0x1f0900u;
    { float fs = _mm_cvtss_f32(_mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(0,0,0,3))); float ft = _mm_cvtss_f32(_mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_q = ps2VuRsqrt(ctx->vu0_status, fs, ft); }
    // 0x1f0904: 0x4a0003bf  vwaitq
    ctx->pc = 0x1f0904u;
    // VWAITQ (Q already resolved in this runtime)
    // 0x1f0908: 0x4bc0295c  vmulq.xyz   $vf5, $vf5, $Q
    ctx->pc = 0x1f0908u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[5], _mm_set1_ps(ctx->vu0_q)); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x1f090c: 0x4a0002ff  vnop
    ctx->pc = 0x1f090cu;
    // NOP operation, no action needed for VU0
    // 0x1f0910: 0x4a0002ff  vnop
    ctx->pc = 0x1f0910u;
    // NOP operation, no action needed for VU0
    // 0x1f0914: 0x4bc320ee  vopmsub.xyz $vf3, $vf4, $vf3
    ctx->pc = 0x1f0914u;
    { __m128 fs_yzx = _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(3,0,2,1)); __m128 ft_zxy = _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(3,1,0,2)); __m128 mul_res = PS2_VMUL(fs_yzx, ft_zxy); __m128 res = PS2_VSUB(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x1f0918: 0xfba50020  sqc2        $vf5, 0x20($sp)
    ctx->pc = 0x1f0918u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), _mm_castps_si128(ctx->vu0_vf[5]));
    // 0x1f091c: 0x4a2318ec  vsub.w      $vf3, $vf3, $vf3
    ctx->pc = 0x1f091cu;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[3], ctx->vu0_vf[3]); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[3] = PS2_VBLEND(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x1f0920: 0x4be318aa  vmul.xyzw   $vf2, $vf3, $vf3
    ctx->pc = 0x1f0920u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[3], ctx->vu0_vf[3]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = PS2_VBLEND(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x1f0924: 0x4b021041  vaddy.x     $vf1, $vf2, $vf2y
    ctx->pc = 0x1f0924u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x1f0928: 0x4b020842  vaddz.x     $vf1, $vf1, $vf2z
    ctx->pc = 0x1f0928u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x1f092c: 0x4a6103be  vrsqrt      $Q, $vf0w, $vf1x
    ctx->pc = 0x1f092cu;
    { float fs = _mm_cvtss_f32(_mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(0,0,0,3))); float ft = _mm_cvtss_f32(_mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_q = ps2VuRsqrt(ctx->vu0_status, fs, ft); }
    // 0x1f0930: 0x4a0003bf  vwaitq
    ctx->pc = 0x1f0930u;
    // VWAITQ (Q already resolved in this runtime)
    // 0x1f0934: 0x4bc018dc  vmulq.xyz   $vf3, $vf3, $Q
    ctx->pc = 0x1f0934u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[3], _mm_set1_ps(ctx->vu0_q)); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x1f0938: 0x4a0002ff  vnop
    ctx->pc = 0x1f0938u;
    // NOP operation, no action needed for VU0
    // 0x1f093c: 0x4a0002ff  vnop
    ctx->pc = 0x1f093cu;
    // NOP operation, no action needed for VU0
    // 0x1f0940: 0x4bc32afe  vopmula.xyz $ACC, $vf5, $vf3
    ctx->pc = 0x1f0940u;
    { __m128 fs_yzx = _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(3,0,2,1)); __m128 ft_zxy = _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(3,1,0,2)); __m128 res = PS2_VMUL(fs_yzx, ft_zxy); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(0, -1, -1, -1))); }
    // 0x1f0944: 0xfba30030  sqc2        $vf3, 0x30($sp)
    ctx->pc = 0x1f0944u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), _mm_castps_si128(ctx->vu0_vf[3]));
    // 0x1f0948: 0x4bc5186e  vopmsub.xyz $vf1, $vf3, $vf5
    ctx->pc = 0x1f0948u;
    { __m128 fs_yzx = _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(3,0,2,1)); __m128 ft_zxy = _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(3,1,0,2)); __m128 mul_res = PS2_VMUL(fs_yzx, ft_zxy); __m128 res = PS2_VSUB(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x1f094c: 0x4a21086c  vsub.w      $vf1, $vf1, $vf1
    ctx->pc = 0x1f094cu;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[1], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x1f0950: 0x4be1092a  vmul.xyzw   $vf4, $vf1, $vf1
    ctx->pc = 0x1f0950u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[1], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[4] = PS2_VBLEND(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
    // 0x1f0954: 0x4b042081  vaddy.x     $vf2, $vf4, $vf4y
    ctx->pc = 0x1f0954u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x1f0958: 0x4b041082  vaddz.x     $vf2, $vf2, $vf4z
    ctx->pc = 0x1f0958u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x1f095c: 0x4a6203be  vrsqrt      $Q, $vf0w, $vf2x
    ctx->pc = 0x1f095cu;
    { float fs = _mm_cvtss_f32(_mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(0,0,0,3))); float ft = _mm_cvtss_f32(_mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_q = ps2VuRsqrt(ctx->vu0_status, fs, ft); }
    // 0x1f0960: 0x4a0003bf  vwaitq
    ctx->pc = 0x1f0960u;
    // VWAITQ (Q already resolved in this runtime)
    // 0x1f0964: 0x4bc0085c  vmulq.xyz   $vf1, $vf1, $Q
    ctx->pc = 0x1f0964u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[1], _mm_set1_ps(ctx->vu0_q)); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x1f0968: 0x4a0002ff  vnop
    ctx->pc = 0x1f0968u;
    // NOP operation, no action needed for VU0
    // 0x1f096c: 0x4a0002ff  vnop
    ctx->pc = 0x1f096cu;
    // NOP operation, no action needed for VU0
    // 0x1f0970: 0x4be4033c  vmove.xyzw  $vf4, $vf0
    ctx->pc = 0x1f0970u;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[4] = _mm_blendv_ps(ctx->vu0_vf[4], ctx->vu0_vf[0], _mm_castsi128_ps(mask)); }
    // 0x1f0974: 0xfba10040  sqc2        $vf1, 0x40($sp)
    ctx->pc = 0x1f0974u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x1f0978: 0xfba30090  sqc2        $vf3, 0x90($sp)
    ctx->pc = 0x1f0978u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), _mm_castps_si128(ctx->vu0_vf[3]));
    // 0x1f097c: 0xfba100a0  sqc2        $vf1, 0xA0($sp)
    ctx->pc = 0x1f097cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x1f0980: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x1f0980u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1f0984: 0xfba500b0  sqc2        $vf5, 0xB0($sp)
    ctx->pc = 0x1f0984u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), _mm_castps_si128(ctx->vu0_vf[5]));
    // 0x1f0988: 0x27a50090  addiu       $a1, $sp, 0x90
    ctx->pc = 0x1f0988u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1f098c: 0xfba400c0  sqc2        $vf4, 0xC0($sp)
    ctx->pc = 0x1f098cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), _mm_castps_si128(ctx->vu0_vf[4]));
    // 0x1f0990: 0xc0613b4  jal         func_184ED0
    ctx->pc = 0x1F0990u;
    SET_GPR_U32(ctx, 31, 0x1F0998u);
    ctx->pc = 0x1F0994u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F0990u;
    // 0x1f0994: 0xfba600f0  sqc2        $vf6, 0xF0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), _mm_castps_si128(ctx->vu0_vf[6]));
    ctx->in_delay_slot = false;
    ctx->pc = 0x184ED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x184ED0u, 0x1F0990u, 0x1F0998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F0998u;
label_1f0998:
    // 0x1f0998: 0xdba600f0  lqc2        $vf6, 0xF0($sp)
    ctx->pc = 0x1f0998u;
    ctx->vu0_vf[6] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x1f099c: 0xdba10050  lqc2        $vf1, 0x50($sp)
    ctx->pc = 0x1f099cu;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1f09a0: 0x4be609bc  vmulax.xyzw $ACC, $vf1, $vf6x
    ctx->pc = 0x1f09a0u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[6], ctx->vu0_vf[6], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1f09a4: 0xdba10060  lqc2        $vf1, 0x60($sp)
    ctx->pc = 0x1f09a4u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1f09a8: 0x4be608bd  vmadday.xyzw $ACC, $vf1, $vf6y
    ctx->pc = 0x1f09a8u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[6], ctx->vu0_vf[6], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1f09ac: 0xdba10070  lqc2        $vf1, 0x70($sp)
    ctx->pc = 0x1f09acu;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1f09b0: 0x4be608be  vmaddaz.xyzw $ACC, $vf1, $vf6z
    ctx->pc = 0x1f09b0u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[6], ctx->vu0_vf[6], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1f09b4: 0xdba10080  lqc2        $vf1, 0x80($sp)
    ctx->pc = 0x1f09b4u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1f09b8: 0x4be6084b  vmaddw.xyzw $vf1, $vf1, $vf6w
    ctx->pc = 0x1f09b8u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[6], ctx->vu0_vf[6], _MM_SHUFFLE(3,3,3,3))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x1f09bc: 0x48280800  qmfc2.ni    $t0, $vf1
    ctx->pc = 0x1f09bcu;
    SET_GPR_VEC(ctx, 8, _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x1f09c0: 0x4488a000  mtc1        $t0, $f20
    ctx->pc = 0x1f09c0u;
    { uint32_t bits = GPR_U32(ctx, 8); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x1f09c4: 0x70081789  pexew       $v0, $t0
    ctx->pc = 0x1f09c4u;
    SET_GPR_VEC(ctx, 2, PS2_PEXEW(GPR_VEC(ctx, 8)));
    // 0x1f09c8: 0x4482a800  mtc1        $v0, $f21
    ctx->pc = 0x1f09c8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x1f09cc: 0x4614a342  mul.s       $f13, $f20, $f20
    ctx->pc = 0x1f09ccu;
    ctx->f[13] = FPU_MUL_S(ctx->f[20], ctx->f[20]);
    // 0x1f09d0: 0x4615a802  mul.s       $f0, $f21, $f21
    ctx->pc = 0x1f09d0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[21], ctx->f[21]);
    // 0x1f09d4: 0x700817c9  prot3w      $v0, $t0
    ctx->pc = 0x1f09d4u;
    SET_GPR_VEC(ctx, 2, PS2_PROT3W(GPR_VEC(ctx, 8)));
    // 0x1f09d8: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1f09d8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1f09dc: 0x3c014049  lui         $at, 0x4049
    ctx->pc = 0x1f09dcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16457 << 16));
    // 0x1f09e0: 0x34210fd8  ori         $at, $at, 0xFD8
    ctx->pc = 0x1f09e0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)4056);
    // 0x1f09e4: 0x4481b000  mtc1        $at, $f22
    ctx->pc = 0x1f09e4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
    // 0x1f09e8: 0x3c014334  lui         $at, 0x4334
    ctx->pc = 0x1f09e8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17204 << 16));
    // 0x1f09ec: 0x4481b800  mtc1        $at, $f23
    ctx->pc = 0x1f09ecu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[23], &bits, sizeof(bits)); }
    // 0x1f09f0: 0x46006b40  add.s       $f13, $f13, $f0
    ctx->pc = 0x1f09f0u;
    ctx->f[13] = FPU_ADD_S(ctx->f[13], ctx->f[0]);
    // 0x1f09f4: 0x460d0344  c1          0xD0344
    ctx->pc = 0x1f09f4u;
    ctx->f[13] = ps2FpuSqrt(ctx->fcr31, ctx->f[13]);
    // 0x1f09f8: 0xc060efc  jal         func_183BF0
    ctx->pc = 0x1F09F8u;
    SET_GPR_U32(ctx, 31, 0x1F0A00u);
    ctx->pc = 0x183BF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x183BF0u, 0x1F09F8u, 0x1F0A00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F0A00u;
label_1f0a00:
    // 0x1f0a00: 0x46160003  div.s       $f0, $f0, $f22
    ctx->pc = 0x1f0a00u;
    ctx->f[0] = ps2FpuDivide(ctx->fcr31, ctx->f[0], ctx->f[22]);
    // 0x1f0a04: 0x4600a307  neg.s       $f12, $f20
    ctx->pc = 0x1f0a04u;
    ctx->f[12] = FPU_NEG_S(ctx->f[20]);
    // 0x1f0a08: 0x4600ab47  neg.s       $f13, $f21
    ctx->pc = 0x1f0a08u;
    ctx->f[13] = FPU_NEG_S(ctx->f[21]);
    // 0x1f0a0c: 0xc060efc  jal         func_183BF0
    ctx->pc = 0x1F0A0Cu;
    SET_GPR_U32(ctx, 31, 0x1F0A14u);
    ctx->pc = 0x1F0A10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F0A0Cu;
    // 0x1f0a10: 0x46170502  mul.s       $f20, $f0, $f23 (Delay Slot)
    ctx->f[20] = FPU_MUL_S(ctx->f[0], ctx->f[23]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x183BF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x183BF0u, 0x1F0A0Cu, 0x1F0A14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F0A14u;
label_1f0a14:
    // 0x1f0a14: 0x46160003  div.s       $f0, $f0, $f22
    ctx->pc = 0x1f0a14u;
    ctx->f[0] = ps2FpuDivide(ctx->fcr31, ctx->f[0], ctx->f[22]);
    // 0x1f0a18: 0x4600d346  mov.s       $f13, $f26
    ctx->pc = 0x1f0a18u;
    ctx->f[13] = FPU_MOV_S(ctx->f[26]);
    // 0x1f0a1c: 0x4600db86  mov.s       $f14, $f27
    ctx->pc = 0x1f0a1cu;
    ctx->f[14] = FPU_MOV_S(ctx->f[27]);
    // 0x1f0a20: 0xc07c052  jal         func_1F0148
    ctx->pc = 0x1F0A20u;
    SET_GPR_U32(ctx, 31, 0x1F0A28u);
    ctx->pc = 0x1F0A24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F0A20u;
    // 0x1f0a24: 0x46170302  mul.s       $f12, $f0, $f23 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[0], ctx->f[23]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F0148u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F0148u, 0x1F0A20u, 0x1F0A28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F0A28u;
label_1f0a28:
    // 0x1f0a28: 0x4619a034  c.lt.s      $f20, $f25
    ctx->pc = 0x1f0a28u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[25])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1f0a2c: 0x0  nop
    ctx->pc = 0x1f0a2cu;
    // NOP
    // 0x1f0a30: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x1F0A30u;
    {
        const bool branch_taken_0x1f0a30 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1F0A34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0A30u;
        // 0x1f0a34: 0x46000086  mov.s       $f2, $f0 (Delay Slot)
        ctx->f[2] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f0a30) {
            ctx->pc = 0x1F0A40u;
            goto label_1f0a40;
        }
    }
    ctx->pc = 0x1F0A38u;
    // 0x1f0a38: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1F0A38u;
    {
        const bool branch_taken_0x1f0a38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F0A3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0A38u;
        // 0x1f0a3c: 0x4614c801  sub.s       $f0, $f25, $f20 (Delay Slot)
        ctx->f[0] = FPU_SUB_S(ctx->f[25], ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f0a38) {
            ctx->pc = 0x1F0A4Cu;
            goto label_1f0a4c;
        }
    }
    ctx->pc = 0x1F0A40u;
label_1f0a40:
    // 0x1f0a40: 0x461ca041  sub.s       $f1, $f20, $f28
    ctx->pc = 0x1f0a40u;
    ctx->f[1] = FPU_SUB_S(ctx->f[20], ctx->f[28]);
    // 0x1f0a44: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1f0a44u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f0a48: 0x46000828  max.s       $f0, $f1, $f0
    ctx->pc = 0x1f0a48u;
    ctx->f[0] = std::max(ctx->f[1], ctx->f[0]);
label_1f0a4c:
    // 0x1f0a4c: 0x46001000  add.s       $f0, $f2, $f0
    ctx->pc = 0x1f0a4cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x1f0a50: 0x3c01447a  lui         $at, 0x447A
    ctx->pc = 0x1f0a50u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17530 << 16));
    // 0x1f0a54: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x1f0a54u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1f0a58: 0xdfbf0100  ld          $ra, 0x100($sp)
    ctx->pc = 0x1f0a58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x1f0a5c: 0xc7bc0150  lwc1        $f28, 0x150($sp)
    ctx->pc = 0x1f0a5cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 336)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[28] = f; }
    // 0x1f0a60: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x1f0a60u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x1f0a64: 0xc7bb0148  lwc1        $f27, 0x148($sp)
    ctx->pc = 0x1f0a64u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 328)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[27] = f; }
    // 0x1f0a68: 0xc7ba0140  lwc1        $f26, 0x140($sp)
    ctx->pc = 0x1f0a68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 320)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[26] = f; }
    // 0x1f0a6c: 0xc7b90138  lwc1        $f25, 0x138($sp)
    ctx->pc = 0x1f0a6cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 312)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[25] = f; }
    // 0x1f0a70: 0x4600c028  max.s       $f0, $f24, $f0
    ctx->pc = 0x1f0a70u;
    ctx->f[0] = std::max(ctx->f[24], ctx->f[0]);
    // 0x1f0a74: 0xc7b70128  lwc1        $f23, 0x128($sp)
    ctx->pc = 0x1f0a74u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 296)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x1f0a78: 0xc7b80130  lwc1        $f24, 0x130($sp)
    ctx->pc = 0x1f0a78u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 304)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[24] = f; }
    // 0x1f0a7c: 0xc7b60120  lwc1        $f22, 0x120($sp)
    ctx->pc = 0x1f0a7cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 288)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x1f0a80: 0xc7b50118  lwc1        $f21, 0x118($sp)
    ctx->pc = 0x1f0a80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 280)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x1f0a84: 0xc7b40110  lwc1        $f20, 0x110($sp)
    ctx->pc = 0x1f0a84u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 272)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1f0a88: 0x3e00008  jr          $ra
    ctx->pc = 0x1F0A88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F0A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0A88u;
        // 0x1f0a8c: 0x27bd0160  addiu       $sp, $sp, 0x160 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F0A88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F0A90u;
}
