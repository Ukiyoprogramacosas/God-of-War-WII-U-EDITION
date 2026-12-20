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

// Function: func_00190938
// Address: 0x190938 - 0x190f20
void func_00190938_0x190938(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00190938_0x190938");
#endif

    switch (ctx->pc) {
        case 0x190cf8u: goto label_190cf8;
        case 0x190d04u: goto label_190d04;
        case 0x190d60u: goto label_190d60;
        case 0x190d84u: goto label_190d84;
        case 0x190d90u: goto label_190d90;
        case 0x190dd0u: goto label_190dd0;
        case 0x190decu: goto label_190dec;
        case 0x190eb8u: goto label_190eb8;
        default: break;
    }

    ctx->pc = 0x190938u;

    // 0x190938: 0x27bdfea0  addiu       $sp, $sp, -0x160
    ctx->pc = 0x190938u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966944));
    // 0x19093c: 0x7fb600e0  sq          $s6, 0xE0($sp)
    ctx->pc = 0x19093cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 22));
    // 0x190940: 0x7fb00140  sq          $s0, 0x140($sp)
    ctx->pc = 0x190940u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 16));
    // 0x190944: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x190944u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x190948: 0x7fb10130  sq          $s1, 0x130($sp)
    ctx->pc = 0x190948u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 17));
    // 0x19094c: 0x7fb20120  sq          $s2, 0x120($sp)
    ctx->pc = 0x19094cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 18));
    // 0x190950: 0x7fb30110  sq          $s3, 0x110($sp)
    ctx->pc = 0x190950u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 19));
    // 0x190954: 0x7fb40100  sq          $s4, 0x100($sp)
    ctx->pc = 0x190954u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 20));
    // 0x190958: 0x7fb500f0  sq          $s5, 0xF0($sp)
    ctx->pc = 0x190958u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 21));
    // 0x19095c: 0x7fb700d0  sq          $s7, 0xD0($sp)
    ctx->pc = 0x19095cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 23));
    // 0x190960: 0x7fbe00c0  sq          $fp, 0xC0($sp)
    ctx->pc = 0x190960u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 30));
    // 0x190964: 0xffbf00b0  sd          $ra, 0xB0($sp)
    ctx->pc = 0x190964u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 31));
    // 0x190968: 0xe7b40150  swc1        $f20, 0x150($sp)
    ctx->pc = 0x190968u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 336), bits); }
    // 0x19096c: 0x8ec50060  lw          $a1, 0x60($s6)
    ctx->pc = 0x19096cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 96)));
    // 0x190970: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x190970u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x190974: 0x3c1e002a  lui         $fp, 0x2A
    ctx->pc = 0x190974u;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)42 << 16));
    // 0x190978: 0x515c2  srl         $v0, $a1, 23
    ctx->pc = 0x190978u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 5), 23));
    // 0x19097c: 0x8fc4d2ac  lw          $a0, -0x2D54($fp)
    ctx->pc = 0x19097cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4294955692)));
    // 0x190980: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x190980u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x190984: 0x24420008  addiu       $v0, $v0, 0x8
    ctx->pc = 0x190984u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x190988: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x190988u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x19098c: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x19098cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x190990: 0x14450003  bne         $v0, $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x190990u;
    {
        const bool branch_taken_0x190990 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x190994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x190990u;
        // 0x190994: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x190990) {
            ctx->pc = 0x1909A0u;
            goto label_1909a0;
        }
    }
    ctx->pc = 0x190998u;
    // 0x190998: 0x8c830008  lw          $v1, 0x8($a0)
    ctx->pc = 0x190998u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x19099c: 0x0  nop
    ctx->pc = 0x19099cu;
    // NOP
label_1909a0:
    // 0x1909a0: 0x8ed10064  lw          $s1, 0x64($s6)
    ctx->pc = 0x1909a0u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 100)));
    // 0x1909a4: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x1909a4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1909a8: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1909A8u;
    {
        const bool branch_taken_0x1909a8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1909ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1909A8u;
        // 0x1909ac: 0x8ed3004c  lw          $s3, 0x4C($s6) (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 76)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1909a8) {
            ctx->pc = 0x1909B8u;
            goto label_1909b8;
        }
    }
    ctx->pc = 0x1909B0u;
    // 0x1909b0: 0x8c75000c  lw          $s5, 0xC($v1)
    ctx->pc = 0x1909b0u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x1909b4: 0x0  nop
    ctx->pc = 0x1909b4u;
    // NOP
label_1909b8:
    // 0x1909b8: 0xda640010  lqc2        $vf4, 0x10($s3)
    ctx->pc = 0x1909b8u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 19), 16)));
    // 0x1909bc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1909bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1909c0: 0xc6210040  lwc1        $f1, 0x40($s1)
    ctx->pc = 0x1909c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1909c4: 0xc6600024  lwc1        $f0, 0x24($s3)
    ctx->pc = 0x1909c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1909c8: 0xfba40090  sqc2        $vf4, 0x90($sp)
    ctx->pc = 0x1909c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), _mm_castps_si128(ctx->vu0_vf[4]));
    // 0x1909cc: 0x46010503  div.s       $f20, $f0, $f1
    ctx->pc = 0x1909ccu;
    ctx->f[20] = ps2FpuDivide(ctx->fcr31, ctx->f[0], ctx->f[1]);
    // 0x1909d0: 0x86230058  lh          $v1, 0x58($s1)
    ctx->pc = 0x1909d0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 88)));
    // 0x1909d4: 0x10620018  beq         $v1, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x1909D4u;
    {
        const bool branch_taken_0x1909d4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1909d4) {
            ctx->pc = 0x190A38u;
            goto label_190a38;
        }
    }
    ctx->pc = 0x1909DCu;
    // 0x1909dc: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1909DCu;
    {
        const bool branch_taken_0x1909dc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1909E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1909DCu;
        // 0x1909e0: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1909dc) {
            ctx->pc = 0x1909F4u;
            goto label_1909f4;
        }
    }
    ctx->pc = 0x1909E4u;
    // 0x1909e4: 0x1062003a  beq         $v1, $v0, . + 4 + (0x3A << 2)
    ctx->pc = 0x1909E4u;
    {
        const bool branch_taken_0x1909e4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1909E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1909E4u;
        // 0x1909e8: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1909e4) {
            ctx->pc = 0x190AD0u;
            goto label_190ad0;
        }
    }
    ctx->pc = 0x1909ECu;
    // 0x1909ec: 0x1462004e  bne         $v1, $v0, . + 4 + (0x4E << 2)
    ctx->pc = 0x1909ECu;
    {
        const bool branch_taken_0x1909ec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1909ec) {
            ctx->pc = 0x190B28u;
            goto label_190b28;
        }
    }
    ctx->pc = 0x1909F4u;
label_1909f4:
    // 0x1909f4: 0xc6210038  lwc1        $f1, 0x38($s1)
    ctx->pc = 0x1909f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1909f8: 0xc620003c  lwc1        $f0, 0x3C($s1)
    ctx->pc = 0x1909f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1909fc: 0x3c014180  lui         $at, 0x4180
    ctx->pc = 0x1909fcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16768 << 16));
    // 0x190a00: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x190a00u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x190a04: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x190a04u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x190a08: 0x4600a002  mul.s       $f0, $f20, $f0
    ctx->pc = 0x190a08u;
    ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x190a0c: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x190a0cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x190a10: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x190a10u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x190a14: 0xe660002c  swc1        $f0, 0x2C($s3)
    ctx->pc = 0x190a14u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 44), bits); }
    // 0x190a18: 0xc620003c  lwc1        $f0, 0x3C($s1)
    ctx->pc = 0x190a18u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x190a1c: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x190a1cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x190a20: 0x4be000ec  vsub.xyzw   $vf3, $vf0, $vf0
    ctx->pc = 0x190a20u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[0], ctx->vu0_vf[0]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = PS2_VBLEND(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x190a24: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x190a24u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x190a28: 0x48a31000  qmtc2.ni    $v1, $vf2
    ctx->pc = 0x190a28u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 3));
    // 0x190a2c: 0x1000003c  b           . + 4 + (0x3C << 2)
    ctx->pc = 0x190A2Cu;
    {
        const bool branch_taken_0x190a2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x190A30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x190A2Cu;
        // 0x190a30: 0xdba10090  lqc2        $vf1, 0x90($sp) (Delay Slot)
        ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x190a2c) {
            ctx->pc = 0x190B20u;
            goto label_190b20;
        }
    }
    ctx->pc = 0x190A34u;
    // 0x190a34: 0x0  nop
    ctx->pc = 0x190a34u;
    // NOP
label_190a38:
    // 0x190a38: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x190a38u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x190a3c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x190a3cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x190a40: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x190a40u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x190a44: 0x0  nop
    ctx->pc = 0x190a44u;
    // NOP
    // 0x190a48: 0x45020007  bc1fl       . + 4 + (0x7 << 2)
    ctx->pc = 0x190A48u;
    {
        const bool branch_taken_0x190a48 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x190a48) {
            ctx->pc = 0x190A4Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x190A48u;
            // 0x190a4c: 0x9664005e  lhu         $a0, 0x5E($s3) (Delay Slot)
            SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 94)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x190A68u;
            goto label_190a68;
        }
    }
    ctx->pc = 0x190A50u;
    // 0x190a50: 0x9662005e  lhu         $v0, 0x5E($s3)
    ctx->pc = 0x190a50u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 94)));
    // 0x190a54: 0x4614a0c0  add.s       $f3, $f20, $f20
    ctx->pc = 0x190a54u;
    ctx->f[3] = FPU_ADD_S(ctx->f[20], ctx->f[20]);
    // 0x190a58: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x190a58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x190a5c: 0x3042fffd  andi        $v0, $v0, 0xFFFD
    ctx->pc = 0x190a5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65533);
    // 0x190a60: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x190A60u;
    {
        const bool branch_taken_0x190a60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x190A64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x190A60u;
        // 0x190a64: 0xa662005e  sh          $v0, 0x5E($s3) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 19), 94), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x190a60) {
            ctx->pc = 0x190A90u;
            goto label_190a90;
        }
    }
    ctx->pc = 0x190A68u;
label_190a68:
    // 0x190a68: 0x30820001  andi        $v0, $a0, 0x1
    ctx->pc = 0x190a68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x190a6c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x190A6Cu;
    {
        const bool branch_taken_0x190a6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x190A70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x190A6Cu;
        // 0x190a70: 0x34820002  ori         $v0, $a0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        if (branch_taken_0x190a6c) {
            ctx->pc = 0x190A80u;
            goto label_190a80;
        }
    }
    ctx->pc = 0x190A74u;
    // 0x190a74: 0xa663005c  sh          $v1, 0x5C($s3)
    ctx->pc = 0x190a74u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 92), (uint16_t)GPR_U32(ctx, 3));
    // 0x190a78: 0x3042fffe  andi        $v0, $v0, 0xFFFE
    ctx->pc = 0x190a78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65534);
    // 0x190a7c: 0xa662005e  sh          $v0, 0x5E($s3)
    ctx->pc = 0x190a7cu;
    WRITE16(ADD32(GPR_U32(ctx, 19), 94), (uint16_t)GPR_U32(ctx, 2));
label_190a80:
    // 0x190a80: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x190a80u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x190a84: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x190a84u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x190a88: 0x46140001  sub.s       $f0, $f0, $f20
    ctx->pc = 0x190a88u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[20]);
    // 0x190a8c: 0x460000c0  add.s       $f3, $f0, $f0
    ctx->pc = 0x190a8cu;
    ctx->f[3] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_190a90:
    // 0x190a90: 0xc6210038  lwc1        $f1, 0x38($s1)
    ctx->pc = 0x190a90u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x190a94: 0xc620003c  lwc1        $f0, 0x3C($s1)
    ctx->pc = 0x190a94u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x190a98: 0x3c014180  lui         $at, 0x4180
    ctx->pc = 0x190a98u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16768 << 16));
    // 0x190a9c: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x190a9cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x190aa0: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x190aa0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x190aa4: 0x46001802  mul.s       $f0, $f3, $f0
    ctx->pc = 0x190aa4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[3], ctx->f[0]);
    // 0x190aa8: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x190aa8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x190aac: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x190aacu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x190ab0: 0xe660002c  swc1        $f0, 0x2C($s3)
    ctx->pc = 0x190ab0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 44), bits); }
    // 0x190ab4: 0xc620003c  lwc1        $f0, 0x3C($s1)
    ctx->pc = 0x190ab4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x190ab8: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x190ab8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x190abc: 0x4be000ec  vsub.xyzw   $vf3, $vf0, $vf0
    ctx->pc = 0x190abcu;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[0], ctx->vu0_vf[0]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = PS2_VBLEND(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x190ac0: 0x44040000  mfc1        $a0, $f0
    ctx->pc = 0x190ac0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x190ac4: 0x48a41000  qmtc2.ni    $a0, $vf2
    ctx->pc = 0x190ac4u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 4));
    // 0x190ac8: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x190AC8u;
    {
        const bool branch_taken_0x190ac8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x190ACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x190AC8u;
        // 0x190acc: 0xdba10090  lqc2        $vf1, 0x90($sp) (Delay Slot)
        ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x190ac8) {
            ctx->pc = 0x190B20u;
            goto label_190b20;
        }
    }
    ctx->pc = 0x190AD0u;
label_190ad0:
    // 0x190ad0: 0xc620003c  lwc1        $f0, 0x3C($s1)
    ctx->pc = 0x190ad0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x190ad4: 0x3c014180  lui         $at, 0x4180
    ctx->pc = 0x190ad4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16768 << 16));
    // 0x190ad8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x190ad8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x190adc: 0x4600a002  mul.s       $f0, $f20, $f0
    ctx->pc = 0x190adcu;
    ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x190ae0: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x190ae0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x190ae4: 0x44060000  mfc1        $a2, $f0
    ctx->pc = 0x190ae4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x190ae8: 0x48a61000  qmtc2.ni    $a2, $vf2
    ctx->pc = 0x190ae8u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 6));
    // 0x190aec: 0x4be000ec  vsub.xyzw   $vf3, $vf0, $vf0
    ctx->pc = 0x190aecu;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[0], ctx->vu0_vf[0]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = PS2_VBLEND(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x190af0: 0x4be11b3c  vmove.xyzw  $vf1, $vf3
    ctx->pc = 0x190af0u;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], ctx->vu0_vf[3], _mm_castsi128_ps(mask)); }
    // 0x190af4: 0x4a820840  vaddx.y     $vf1, $vf1, $vf2x
    ctx->pc = 0x190af4u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(0, 0, -1, 0); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x190af8: 0x4be12068  vadd.xyzw   $vf1, $vf4, $vf1
    ctx->pc = 0x190af8u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[4], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x190afc: 0xfba10090  sqc2        $vf1, 0x90($sp)
    ctx->pc = 0x190afcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x190b00: 0xc6200038  lwc1        $f0, 0x38($s1)
    ctx->pc = 0x190b00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x190b04: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x190b04u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x190b08: 0xe660002c  swc1        $f0, 0x2C($s3)
    ctx->pc = 0x190b08u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 44), bits); }
    // 0x190b0c: 0xc6200038  lwc1        $f0, 0x38($s1)
    ctx->pc = 0x190b0cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x190b10: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x190b10u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x190b14: 0x44070000  mfc1        $a3, $f0
    ctx->pc = 0x190b14u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 7, bits); }
    // 0x190b18: 0x48a71000  qmtc2.ni    $a3, $vf2
    ctx->pc = 0x190b18u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 7));
    // 0x190b1c: 0x0  nop
    ctx->pc = 0x190b1cu;
    // NOP
label_190b20:
    // 0x190b20: 0x4a221840  vaddx.w     $vf1, $vf3, $vf2x
    ctx->pc = 0x190b20u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[3], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x190b24: 0xfba10090  sqc2        $vf1, 0x90($sp)
    ctx->pc = 0x190b24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), _mm_castps_si128(ctx->vu0_vf[1]));
label_190b28:
    // 0x190b28: 0x12a000b8  beqz        $s5, . + 4 + (0xB8 << 2)
    ctx->pc = 0x190B28u;
    {
        const bool branch_taken_0x190b28 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x190B2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x190B28u;
        // 0x190b2c: 0x27a20090  addiu       $v0, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        if (branch_taken_0x190b28) {
            ctx->pc = 0x190E0Cu;
            goto label_190e0c;
        }
    }
    ctx->pc = 0x190B30u;
    // 0x190b30: 0x8e220054  lw          $v0, 0x54($s1)
    ctx->pc = 0x190b30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 84)));
    // 0x190b34: 0x30420007  andi        $v0, $v0, 0x7
    ctx->pc = 0x190b34u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
    // 0x190b38: 0x1040005b  beqz        $v0, . + 4 + (0x5B << 2)
    ctx->pc = 0x190B38u;
    {
        const bool branch_taken_0x190b38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x190B3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x190B38u;
        // 0x190b3c: 0x3c170033  lui         $s7, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x190b38) {
            ctx->pc = 0x190CA8u;
            goto label_190ca8;
        }
    }
    ctx->pc = 0x190B40u;
    // 0x190b40: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x190b40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x190b44: 0x48a21000  qmtc2.ni    $v0, $vf2
    ctx->pc = 0x190b44u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 2));
    // 0x190b48: 0x4be0006c  vsub.xyzw   $vf1, $vf0, $vf0
    ctx->pc = 0x190b48u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[0], ctx->vu0_vf[0]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x190b4c: 0x4a820840  vaddx.y     $vf1, $vf1, $vf2x
    ctx->pc = 0x190b4cu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(0, 0, -1, 0); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x190b50: 0xfba10010  sqc2        $vf1, 0x10($sp)
    ctx->pc = 0x190b50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x190b54: 0xda620000  lqc2        $vf2, 0x0($s3)
    ctx->pc = 0x190b54u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x190b58: 0x4bc20afe  vopmula.xyz $ACC, $vf1, $vf2
    ctx->pc = 0x190b58u;
    { __m128 fs_yzx = _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(3,0,2,1)); __m128 ft_zxy = _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(3,1,0,2)); __m128 res = PS2_VMUL(fs_yzx, ft_zxy); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(0, -1, -1, -1))); }
    // 0x190b5c: 0x4bc1106e  vopmsub.xyz $vf1, $vf2, $vf1
    ctx->pc = 0x190b5cu;
    { __m128 fs_yzx = _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(3,0,2,1)); __m128 ft_zxy = _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(3,1,0,2)); __m128 mul_res = PS2_VMUL(fs_yzx, ft_zxy); __m128 res = PS2_VSUB(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x190b60: 0xfba20020  sqc2        $vf2, 0x20($sp)
    ctx->pc = 0x190b60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), _mm_castps_si128(ctx->vu0_vf[2]));
    // 0x190b64: 0x4a21086c  vsub.w      $vf1, $vf1, $vf1
    ctx->pc = 0x190b64u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[1], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x190b68: 0xfba10000  sqc2        $vf1, 0x0($sp)
    ctx->pc = 0x190b68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x190b6c: 0x8e230054  lw          $v1, 0x54($s1)
    ctx->pc = 0x190b6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 84)));
    // 0x190b70: 0x30620001  andi        $v0, $v1, 0x1
    ctx->pc = 0x190b70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x190b74: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x190B74u;
    {
        const bool branch_taken_0x190b74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x190b74) {
            ctx->pc = 0x190B90u;
            goto label_190b90;
        }
    }
    ctx->pc = 0x190B7Cu;
    // 0x190b7c: 0xc661002c  lwc1        $f1, 0x2C($s3)
    ctx->pc = 0x190b7cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x190b80: 0x3c013d80  lui         $at, 0x3D80
    ctx->pc = 0x190b80u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15744 << 16));
    // 0x190b84: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x190b84u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x190b88: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x190B88u;
    {
        const bool branch_taken_0x190b88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x190B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x190B88u;
        // 0x190b8c: 0x460008c2  mul.s       $f3, $f1, $f0 (Delay Slot)
        ctx->f[3] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x190b88) {
            ctx->pc = 0x190B98u;
            goto label_190b98;
        }
    }
    ctx->pc = 0x190B90u;
label_190b90:
    // 0x190b90: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x190b90u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x190b94: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x190b94u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
label_190b98:
    // 0x190b98: 0x31043  sra         $v0, $v1, 1
    ctx->pc = 0x190b98u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 1));
    // 0x190b9c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x190b9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x190ba0: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x190BA0u;
    {
        const bool branch_taken_0x190ba0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x190ba0) {
            ctx->pc = 0x190BBCu;
            goto label_190bbc;
        }
    }
    ctx->pc = 0x190BA8u;
    // 0x190ba8: 0xc661002c  lwc1        $f1, 0x2C($s3)
    ctx->pc = 0x190ba8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x190bac: 0x3c013d80  lui         $at, 0x3D80
    ctx->pc = 0x190bacu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15744 << 16));
    // 0x190bb0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x190bb0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x190bb4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x190BB4u;
    {
        const bool branch_taken_0x190bb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x190BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x190BB4u;
        // 0x190bb8: 0x46000882  mul.s       $f2, $f1, $f0 (Delay Slot)
        ctx->f[2] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x190bb4) {
            ctx->pc = 0x190BC4u;
            goto label_190bc4;
        }
    }
    ctx->pc = 0x190BBCu;
label_190bbc:
    // 0x190bbc: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x190bbcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x190bc0: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x190bc0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_190bc4:
    // 0x190bc4: 0x31083  sra         $v0, $v1, 2
    ctx->pc = 0x190bc4u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 2));
    // 0x190bc8: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x190bc8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x190bcc: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x190BCCu;
    {
        const bool branch_taken_0x190bcc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x190bcc) {
            ctx->pc = 0x190BE8u;
            goto label_190be8;
        }
    }
    ctx->pc = 0x190BD4u;
    // 0x190bd4: 0xc661002c  lwc1        $f1, 0x2C($s3)
    ctx->pc = 0x190bd4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x190bd8: 0x3c013d80  lui         $at, 0x3D80
    ctx->pc = 0x190bd8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15744 << 16));
    // 0x190bdc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x190bdcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x190be0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x190BE0u;
    {
        const bool branch_taken_0x190be0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x190BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x190BE0u;
        // 0x190be4: 0x46000842  mul.s       $f1, $f1, $f0 (Delay Slot)
        ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x190be0) {
            ctx->pc = 0x190BF0u;
            goto label_190bf0;
        }
    }
    ctx->pc = 0x190BE8u;
label_190be8:
    // 0x190be8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x190be8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x190bec: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x190becu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_190bf0:
    // 0x190bf0: 0x44021000  mfc1        $v0, $f2
    ctx->pc = 0x190bf0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x190bf4: 0x44061800  mfc1        $a2, $f3
    ctx->pc = 0x190bf4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[3], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x190bf8: 0x70461b89  pcpyld      $v1, $v0, $a2
    ctx->pc = 0x190bf8u;
    SET_GPR_VEC(ctx, 3, PS2_PCPYLD(GPR_VEC(ctx, 2), GPR_VEC(ctx, 6)));
    // 0x190bfc: 0x3c073f80  lui         $a3, 0x3F80
    ctx->pc = 0x190bfcu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)16256 << 16));
    // 0x190c00: 0x44060800  mfc1        $a2, $f1
    ctx->pc = 0x190c00u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x190c04: 0x70e61389  pcpyld      $v0, $a3, $a2
    ctx->pc = 0x190c04u;
    SET_GPR_VEC(ctx, 2, PS2_PCPYLD(GPR_VEC(ctx, 7), GPR_VEC(ctx, 6)));
    // 0x190c08: 0xdba50030  lqc2        $vf5, 0x30($sp)
    ctx->pc = 0x190c08u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x190c0c: 0x70433cc8  ppacw       $a3, $v0, $v1
    ctx->pc = 0x190c0cu;
    SET_GPR_VEC(ctx, 7, PS2_PPACW(GPR_VEC(ctx, 2), GPR_VEC(ctx, 3)));
    // 0x190c10: 0xdba40000  lqc2        $vf4, 0x0($sp)
    ctx->pc = 0x190c10u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x190c14: 0xdba20010  lqc2        $vf2, 0x10($sp)
    ctx->pc = 0x190c14u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x190c18: 0x3c05002a  lui         $a1, 0x2A
    ctx->pc = 0x190c18u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)42 << 16));
    // 0x190c1c: 0xdba30020  lqc2        $vf3, 0x20($sp)
    ctx->pc = 0x190c1cu;
    ctx->vu0_vf[3] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x190c20: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x190c20u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x190c24: 0x48a70800  qmtc2.ni    $a3, $vf1
    ctx->pc = 0x190c24u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 7));
    // 0x190c28: 0xdca4bdf8  ld          $a0, -0x4208($a1)
    ctx->pc = 0x190c28u;
    SET_GPR_U64(ctx, 4, FAST_READ64(0x29BDF8u));
    // 0x190c2c: 0x4be1212a  vmul.xyzw   $vf4, $vf4, $vf1
    ctx->pc = 0x190c2cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[4] = PS2_VBLEND(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
    // 0x190c30: 0x4be1296a  vmul.xyzw   $vf5, $vf5, $vf1
    ctx->pc = 0x190c30u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[5], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[5] = PS2_VBLEND(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x190c34: 0x4be110aa  vmul.xyzw   $vf2, $vf2, $vf1
    ctx->pc = 0x190c34u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[2], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = PS2_VBLEND(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x190c38: 0x4be118ea  vmul.xyzw   $vf3, $vf3, $vf1
    ctx->pc = 0x190c38u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[3], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = PS2_VBLEND(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x190c3c: 0xfba50030  sqc2        $vf5, 0x30($sp)
    ctx->pc = 0x190c3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), _mm_castps_si128(ctx->vu0_vf[5]));
    // 0x190c40: 0x64840001  daddiu      $a0, $a0, 0x1
    ctx->pc = 0x190c40u;
    SET_GPR_S64(ctx, 4, (int64_t)GPR_S64(ctx, 4) + (int64_t)(int32_t)1);
    // 0x190c44: 0xfba20010  sqc2        $vf2, 0x10($sp)
    ctx->pc = 0x190c44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), _mm_castps_si128(ctx->vu0_vf[2]));
    // 0x190c48: 0xfba30020  sqc2        $vf3, 0x20($sp)
    ctx->pc = 0x190c48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), _mm_castps_si128(ctx->vu0_vf[3]));
    // 0x190c4c: 0xfba100a0  sqc2        $vf1, 0xA0($sp)
    ctx->pc = 0x190c4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x190c50: 0xfba40000  sqc2        $vf4, 0x0($sp)
    ctx->pc = 0x190c50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), _mm_castps_si128(ctx->vu0_vf[4]));
    // 0x190c54: 0xfba10040  sqc2        $vf1, 0x40($sp)
    ctx->pc = 0x190c54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x190c58: 0x7a620010  lq          $v0, 0x10($s3)
    ctx->pc = 0x190c58u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 19), 16)));
    // 0x190c5c: 0xfba40050  sqc2        $vf4, 0x50($sp)
    ctx->pc = 0x190c5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), _mm_castps_si128(ctx->vu0_vf[4]));
    // 0x190c60: 0x7fa20030  sq          $v0, 0x30($sp)
    ctx->pc = 0x190c60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 2));
    // 0x190c64: 0xfba20060  sqc2        $vf2, 0x60($sp)
    ctx->pc = 0x190c64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), _mm_castps_si128(ctx->vu0_vf[2]));
    // 0x190c68: 0xfba30070  sqc2        $vf3, 0x70($sp)
    ctx->pc = 0x190c68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), _mm_castps_si128(ctx->vu0_vf[3]));
    // 0x190c6c: 0xfba50080  sqc2        $vf5, 0x80($sp)
    ctx->pc = 0x190c6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), _mm_castps_si128(ctx->vu0_vf[5]));
    // 0x190c70: 0xfaa40020  sqc2        $vf4, 0x20($s5)
    ctx->pc = 0x190c70u;
    WRITE128(ADD32(GPR_U32(ctx, 21), 32), _mm_castps_si128(ctx->vu0_vf[4]));
    // 0x190c74: 0x86a30060  lh          $v1, 0x60($s5)
    ctx->pc = 0x190c74u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 96)));
    // 0x190c78: 0x7ba20010  lq          $v0, 0x10($sp)
    ctx->pc = 0x190c78u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x190c7c: 0x31827  nor         $v1, $zero, $v1
    ctx->pc = 0x190c7cu;
    SET_GPR_U64(ctx, 3, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 3)));
    // 0x190c80: 0x7ea20030  sq          $v0, 0x30($s5)
    ctx->pc = 0x190c80u;
    WRITE128(ADD32(GPR_U32(ctx, 21), 48), GPR_VEC(ctx, 2));
    // 0x190c84: 0x83300a  movz        $a2, $a0, $v1
    ctx->pc = 0x190c84u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 4));
    // 0x190c88: 0xc0182d  daddu       $v1, $a2, $zero
    ctx->pc = 0x190c88u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x190c8c: 0x7ba20020  lq          $v0, 0x20($sp)
    ctx->pc = 0x190c8cu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x190c90: 0x7ea20040  sq          $v0, 0x40($s5)
    ctx->pc = 0x190c90u;
    WRITE128(ADD32(GPR_U32(ctx, 21), 64), GPR_VEC(ctx, 2));
    // 0x190c94: 0x7ba20030  lq          $v0, 0x30($sp)
    ctx->pc = 0x190c94u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x190c98: 0x7ea20050  sq          $v0, 0x50($s5)
    ctx->pc = 0x190c98u;
    WRITE128(ADD32(GPR_U32(ctx, 21), 80), GPR_VEC(ctx, 2));
    // 0x190c9c: 0xfca4bdf8  sd          $a0, -0x4208($a1)
    ctx->pc = 0x190c9cu;
    WRITE64(ADD32(GPR_U32(ctx, 5), 4294950392), GPR_U64(ctx, 4));
    // 0x190ca0: 0xfea30068  sd          $v1, 0x68($s5)
    ctx->pc = 0x190ca0u;
    WRITE64(ADD32(GPR_U32(ctx, 21), 104), GPR_U64(ctx, 3));
    // 0x190ca4: 0x3c170033  lui         $s7, 0x33
    ctx->pc = 0x190ca4u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)51 << 16));
label_190ca8:
    // 0x190ca8: 0x26e2ec58  addiu       $v0, $s7, -0x13A8
    ctx->pc = 0x190ca8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 4294962264));
    // 0x190cac: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x190cacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x190cb0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x190cb0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x190cb4: 0x551021  addu        $v0, $v0, $s5
    ctx->pc = 0x190cb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
    // 0x190cb8: 0x8c4400c0  lw          $a0, 0xC0($v0)
    ctx->pc = 0x190cb8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 192)));
    // 0x190cbc: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x190CBCu;
    {
        const bool branch_taken_0x190cbc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x190CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x190CBCu;
        // 0x190cc0: 0x2482ffec  addiu       $v0, $a0, -0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967276));
        ctx->in_delay_slot = false;
        if (branch_taken_0x190cbc) {
            ctx->pc = 0x190CD0u;
            goto label_190cd0;
        }
    }
    ctx->pc = 0x190CC4u;
    // 0x190cc4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x190cc4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x190cc8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x190CC8u;
    {
        const bool branch_taken_0x190cc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x190CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x190CC8u;
        // 0x190ccc: 0x44800b  movn        $s0, $v0, $a0 (Delay Slot)
        if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x190cc8) {
            ctx->pc = 0x190CD4u;
            goto label_190cd4;
        }
    }
    ctx->pc = 0x190CD0u;
label_190cd0:
    // 0x190cd0: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x190cd0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_190cd4:
    // 0x190cd4: 0x1200000c  beqz        $s0, . + 4 + (0xC << 2)
    ctx->pc = 0x190CD4u;
    {
        const bool branch_taken_0x190cd4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x190CD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x190CD4u;
        // 0x190cd8: 0x26e2ec58  addiu       $v0, $s7, -0x13A8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 4294962264));
        ctx->in_delay_slot = false;
        if (branch_taken_0x190cd4) {
            ctx->pc = 0x190D08u;
            goto label_190d08;
        }
    }
    ctx->pc = 0x190CDCu;
    // 0x190cdc: 0x8e220054  lw          $v0, 0x54($s1)
    ctx->pc = 0x190cdcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 84)));
    // 0x190ce0: 0x21103  sra         $v0, $v0, 4
    ctx->pc = 0x190ce0u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 4));
    // 0x190ce4: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x190ce4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x190ce8: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x190CE8u;
    {
        const bool branch_taken_0x190ce8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x190CECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x190CE8u;
        // 0x190cec: 0x26e2ec58  addiu       $v0, $s7, -0x13A8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 4294962264));
        ctx->in_delay_slot = false;
        if (branch_taken_0x190ce8) {
            ctx->pc = 0x190D08u;
            goto label_190d08;
        }
    }
    ctx->pc = 0x190CF0u;
    // 0x190cf0: 0xc0402fc  jal         func_100BF0
    ctx->pc = 0x190CF0u;
    SET_GPR_U32(ctx, 31, 0x190CF8u);
    ctx->pc = 0x190CF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x190CF0u;
    // 0x190cf4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x100BF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x100BF0u, 0x190CF0u, 0x190CF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x190CF8u;
label_190cf8:
    // 0x190cf8: 0x46140302  mul.s       $f12, $f0, $f20
    ctx->pc = 0x190cf8u;
    ctx->f[12] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x190cfc: 0xc04015e  jal         func_100578
    ctx->pc = 0x190CFCu;
    SET_GPR_U32(ctx, 31, 0x190D04u);
    ctx->pc = 0x190D00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x190CFCu;
    // 0x190d00: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x100578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x100578u, 0x190CFCu, 0x190D04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x190D04u;
label_190d04:
    // 0x190d04: 0x26e2ec58  addiu       $v0, $s7, -0x13A8
    ctx->pc = 0x190d04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 4294962264));
label_190d08:
    // 0x190d08: 0x8c42003c  lw          $v0, 0x3C($v0)
    ctx->pc = 0x190d08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
    // 0x190d0c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x190d0cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x190d10: 0x551021  addu        $v0, $v0, $s5
    ctx->pc = 0x190d10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
    // 0x190d14: 0x8c4300c0  lw          $v1, 0xC0($v0)
    ctx->pc = 0x190d14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 192)));
    // 0x190d18: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x190D18u;
    {
        const bool branch_taken_0x190d18 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x190D1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x190D18u;
        // 0x190d1c: 0x2462ffec  addiu       $v0, $v1, -0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967276));
        ctx->in_delay_slot = false;
        if (branch_taken_0x190d18) {
            ctx->pc = 0x190D2Cu;
            goto label_190d2c;
        }
    }
    ctx->pc = 0x190D20u;
    // 0x190d20: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x190d20u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x190d24: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x190D24u;
    {
        const bool branch_taken_0x190d24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x190D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x190D24u;
        // 0x190d28: 0x43900b  movn        $s2, $v0, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x190d24) {
            ctx->pc = 0x190D30u;
            goto label_190d30;
        }
    }
    ctx->pc = 0x190D2Cu;
label_190d2c:
    // 0x190d2c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x190d2cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_190d30:
    // 0x190d30: 0x1240001b  beqz        $s2, . + 4 + (0x1B << 2)
    ctx->pc = 0x190D30u;
    {
        const bool branch_taken_0x190d30 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x190d30) {
            ctx->pc = 0x190DA0u;
            goto label_190da0;
        }
    }
    ctx->pc = 0x190D38u;
    // 0x190d38: 0x8e220054  lw          $v0, 0x54($s1)
    ctx->pc = 0x190d38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 84)));
    // 0x190d3c: 0x21103  sra         $v0, $v0, 4
    ctx->pc = 0x190d3cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 4));
    // 0x190d40: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x190d40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x190d44: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x190D44u;
    {
        const bool branch_taken_0x190d44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x190d44) {
            ctx->pc = 0x190DA0u;
            goto label_190da0;
        }
    }
    ctx->pc = 0x190D4Cu;
    // 0x190d4c: 0x8e4200d0  lw          $v0, 0xD0($s2)
    ctx->pc = 0x190d4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 208)));
    // 0x190d50: 0x8c540000  lw          $s4, 0x0($v0)
    ctx->pc = 0x190d50u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x190d54: 0x1a800012  blez        $s4, . + 4 + (0x12 << 2)
    ctx->pc = 0x190D54u;
    {
        const bool branch_taken_0x190d54 = (GPR_S64(ctx, 20) <= 0);
        ctx->pc = 0x190D58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x190D54u;
        // 0x190d58: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x190d54) {
            ctx->pc = 0x190DA0u;
            goto label_190da0;
        }
    }
    ctx->pc = 0x190D5Cu;
    // 0x190d5c: 0x8e4300d0  lw          $v1, 0xD0($s2)
    ctx->pc = 0x190d5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 208)));
label_190d60:
    // 0x190d60: 0x111080  sll         $v0, $s1, 2
    ctx->pc = 0x190d60u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x190d64: 0x8c630004  lw          $v1, 0x4($v1)
    ctx->pc = 0x190d64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x190d68: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x190d68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x190d6c: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x190d6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x190d70: 0x8c500044  lw          $s0, 0x44($v0)
    ctx->pc = 0x190d70u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 68)));
    // 0x190d74: 0x52000007  beql        $s0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x190D74u;
    {
        const bool branch_taken_0x190d74 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x190d74) {
            ctx->pc = 0x190D78u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x190D74u;
            // 0x190d78: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x190D94u;
            goto label_190d94;
        }
    }
    ctx->pc = 0x190D7Cu;
    // 0x190d7c: 0xc0402fc  jal         func_100BF0
    ctx->pc = 0x190D7Cu;
    SET_GPR_U32(ctx, 31, 0x190D84u);
    ctx->pc = 0x190D80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x190D7Cu;
    // 0x190d80: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x100BF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x100BF0u, 0x190D7Cu, 0x190D84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x190D84u;
label_190d84:
    // 0x190d84: 0x46140302  mul.s       $f12, $f0, $f20
    ctx->pc = 0x190d84u;
    ctx->f[12] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x190d88: 0xc04015e  jal         func_100578
    ctx->pc = 0x190D88u;
    SET_GPR_U32(ctx, 31, 0x190D90u);
    ctx->pc = 0x190D8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x190D88u;
    // 0x190d8c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x100578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x100578u, 0x190D88u, 0x190D90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x190D90u;
label_190d90:
    // 0x190d90: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x190d90u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_190d94:
    // 0x190d94: 0x234102a  slt         $v0, $s1, $s4
    ctx->pc = 0x190d94u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
    // 0x190d98: 0x5440fff1  bnel        $v0, $zero, . + 4 + (-0xF << 2)
    ctx->pc = 0x190D98u;
    {
        const bool branch_taken_0x190d98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x190d98) {
            ctx->pc = 0x190D9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x190D98u;
            // 0x190d9c: 0x8e4300d0  lw          $v1, 0xD0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 208)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x190D60u;
            if (runtime->eeCheckpointDue(16u)) {
                return;
            }
            goto label_190d60;
        }
    }
    ctx->pc = 0x190DA0u;
label_190da0:
    // 0x190da0: 0x12a00019  beqz        $s5, . + 4 + (0x19 << 2)
    ctx->pc = 0x190DA0u;
    {
        const bool branch_taken_0x190da0 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x190DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x190DA0u;
        // 0x190da4: 0x26e2ec58  addiu       $v0, $s7, -0x13A8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 4294962264));
        ctx->in_delay_slot = false;
        if (branch_taken_0x190da0) {
            ctx->pc = 0x190E08u;
            goto label_190e08;
        }
    }
    ctx->pc = 0x190DA8u;
    // 0x190da8: 0x8c420044  lw          $v0, 0x44($v0)
    ctx->pc = 0x190da8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 68)));
    // 0x190dac: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x190dacu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x190db0: 0x551021  addu        $v0, $v0, $s5
    ctx->pc = 0x190db0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
    // 0x190db4: 0x8c4200c0  lw          $v0, 0xC0($v0)
    ctx->pc = 0x190db4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 192)));
    // 0x190db8: 0x50400014  beql        $v0, $zero, . + 4 + (0x14 << 2)
    ctx->pc = 0x190DB8u;
    {
        const bool branch_taken_0x190db8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x190db8) {
            ctx->pc = 0x190DBCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x190DB8u;
            // 0x190dbc: 0x27a20090  addiu       $v0, $sp, 0x90 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
            ctx->in_delay_slot = false;
            ctx->pc = 0x190E0Cu;
            goto label_190e0c;
        }
    }
    ctx->pc = 0x190DC0u;
    // 0x190dc0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x190dc0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x190dc4: 0x12200011  beqz        $s1, . + 4 + (0x11 << 2)
    ctx->pc = 0x190DC4u;
    {
        const bool branch_taken_0x190dc4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x190DC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x190DC4u;
        // 0x190dc8: 0x27a20090  addiu       $v0, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        if (branch_taken_0x190dc4) {
            ctx->pc = 0x190E0Cu;
            goto label_190e0c;
        }
    }
    ctx->pc = 0x190DCCu;
    // 0x190dcc: 0x2622ffec  addiu       $v0, $s1, -0x14
    ctx->pc = 0x190dccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967276));
label_190dd0:
    // 0x190dd0: 0x11100a  movz        $v0, $zero, $s1
    ctx->pc = 0x190dd0u;
    if (GPR_U64(ctx, 17) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
    // 0x190dd4: 0x8c500048  lw          $s0, 0x48($v0)
    ctx->pc = 0x190dd4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 72)));
    // 0x190dd8: 0x8e02003c  lw          $v0, 0x3C($s0)
    ctx->pc = 0x190dd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
    // 0x190ddc: 0x50400008  beql        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x190DDCu;
    {
        const bool branch_taken_0x190ddc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x190ddc) {
            ctx->pc = 0x190DE0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x190DDCu;
            // 0x190de0: 0x8e310000  lw          $s1, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x190E00u;
            goto label_190e00;
        }
    }
    ctx->pc = 0x190DE4u;
    // 0x190de4: 0xc08f4a8  jal         func_23D2A0
    ctx->pc = 0x190DE4u;
    SET_GPR_U32(ctx, 31, 0x190DECu);
    ctx->pc = 0x190DE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x190DE4u;
    // 0x190de8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23D2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23D2A0u, 0x190DE4u, 0x190DECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x190DECu;
label_190dec:
    // 0x190dec: 0x8e020088  lw          $v0, 0x88($s0)
    ctx->pc = 0x190decu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 136)));
    // 0x190df0: 0x78420000  lq          $v0, 0x0($v0)
    ctx->pc = 0x190df0u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x190df4: 0x7fa20090  sq          $v0, 0x90($sp)
    ctx->pc = 0x190df4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 2));
    // 0x190df8: 0x8e310000  lw          $s1, 0x0($s1)
    ctx->pc = 0x190df8u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x190dfc: 0x0  nop
    ctx->pc = 0x190dfcu;
    // NOP
label_190e00:
    // 0x190e00: 0x1620fff3  bnez        $s1, . + 4 + (-0xD << 2)
    ctx->pc = 0x190E00u;
    {
        const bool branch_taken_0x190e00 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x190E04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x190E00u;
        // 0x190e04: 0x2622ffec  addiu       $v0, $s1, -0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967276));
        ctx->in_delay_slot = false;
        if (branch_taken_0x190e00) {
            ctx->pc = 0x190DD0u;
            if (runtime->eeCheckpointDue(14u)) {
                return;
            }
            goto label_190dd0;
        }
    }
    ctx->pc = 0x190E08u;
label_190e08:
    // 0x190e08: 0x27a20090  addiu       $v0, $sp, 0x90
    ctx->pc = 0x190e08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
label_190e0c:
    // 0x190e0c: 0xae620020  sw          $v0, 0x20($s3)
    ctx->pc = 0x190e0cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 32), GPR_U32(ctx, 2));
    // 0x190e10: 0x8ec40068  lw          $a0, 0x68($s6)
    ctx->pc = 0x190e10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 104)));
    // 0x190e14: 0x30820007  andi        $v0, $a0, 0x7
    ctx->pc = 0x190e14u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)7);
    // 0x190e18: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x190E18u;
    {
        const bool branch_taken_0x190e18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x190E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x190E18u;
        // 0x190e1c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x190e18) {
            ctx->pc = 0x190E4Cu;
            goto label_190e4c;
        }
    }
    ctx->pc = 0x190E20u;
    // 0x190e20: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x190e20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x190e24: 0x415c2  srl         $v0, $a0, 23
    ctx->pc = 0x190e24u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 4), 23));
    // 0x190e28: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x190e28u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x190e2c: 0x8fc3d2ac  lw          $v1, -0x2D54($fp)
    ctx->pc = 0x190e2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4294955692)));
    // 0x190e30: 0x24420008  addiu       $v0, $v0, 0x8
    ctx->pc = 0x190e30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x190e34: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x190e34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x190e38: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x190e38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x190e3c: 0x14440002  bne         $v0, $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x190E3Cu;
    {
        const bool branch_taken_0x190e3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x190E40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x190E3Cu;
        // 0x190e40: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x190e3c) {
            ctx->pc = 0x190E48u;
            goto label_190e48;
        }
    }
    ctx->pc = 0x190E44u;
    // 0x190e44: 0x8c650008  lw          $a1, 0x8($v1)
    ctx->pc = 0x190e44u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_190e48:
    // 0x190e48: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x190e48u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_190e4c:
    // 0x190e4c: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x190E4Cu;
    {
        const bool branch_taken_0x190e4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x190E50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x190E4Cu;
        // 0x190e50: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x190e4c) {
            ctx->pc = 0x190E58u;
            goto label_190e58;
        }
    }
    ctx->pc = 0x190E54u;
    // 0x190e54: 0x8c480000  lw          $t0, 0x0($v0)
    ctx->pc = 0x190e54u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_190e58:
    // 0x190e58: 0xdba20090  lqc2        $vf2, 0x90($sp)
    ctx->pc = 0x190e58u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x190e5c: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x190e5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x190e60: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x190e60u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x190e64: 0x8c44bcf8  lw          $a0, -0x4308($v0)
    ctx->pc = 0x190e64u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x29BCF8u));
    // 0x190e68: 0x3c070033  lui         $a3, 0x33
    ctx->pc = 0x190e68u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)51 << 16));
    // 0x190e6c: 0x34a50003  ori         $a1, $a1, 0x3
    ctx->pc = 0x190e6cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)3);
    // 0x190e70: 0x4b020043  vaddw.x     $vf1, $vf0, $vf2w
    ctx->pc = 0x190e70u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x190e74: 0x3c030019  lui         $v1, 0x19
    ctx->pc = 0x190e74u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)25 << 16));
    // 0x190e78: 0x24e2f170  addiu       $v0, $a3, -0xE90
    ctx->pc = 0x190e78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 4294963568));
    // 0x190e7c: 0xace5f170  sw          $a1, -0xE90($a3)
    ctx->pc = 0x190e7cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4294963568), GPR_U32(ctx, 5));
    // 0x190e80: 0x246302c8  addiu       $v1, $v1, 0x2C8
    ctx->pc = 0x190e80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 712));
    // 0x190e84: 0x48260800  qmfc2.ni    $a2, $vf1
    ctx->pc = 0x190e84u;
    SET_GPR_VEC(ctx, 6, _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x190e88: 0xac430008  sw          $v1, 0x8($v0)
    ctx->pc = 0x190e88u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 3));
    // 0x190e8c: 0x48251000  qmfc2.ni    $a1, $vf2
    ctx->pc = 0x190e8cu;
    SET_GPR_VEC(ctx, 5, _mm_castps_si128(ctx->vu0_vf[2]));
    // 0x190e90: 0xac480014  sw          $t0, 0x14($v0)
    ctx->pc = 0x190e90u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 8));
    // 0x190e94: 0x44866000  mtc1        $a2, $f12
    ctx->pc = 0x190e94u;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x190e98: 0xac560020  sw          $s6, 0x20($v0)
    ctx->pc = 0x190e98u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 32), GPR_U32(ctx, 22));
    // 0x190e9c: 0xac400004  sw          $zero, 0x4($v0)
    ctx->pc = 0x190e9cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
    // 0x190ea0: 0xac40000c  sw          $zero, 0xC($v0)
    ctx->pc = 0x190ea0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 0));
    // 0x190ea4: 0xac400010  sw          $zero, 0x10($v0)
    ctx->pc = 0x190ea4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 0));
    // 0x190ea8: 0xac400018  sw          $zero, 0x18($v0)
    ctx->pc = 0x190ea8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 0));
    // 0x190eac: 0xac40001c  sw          $zero, 0x1C($v0)
    ctx->pc = 0x190eacu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 28), GPR_U32(ctx, 0));
    // 0x190eb0: 0xc047a34  jal         func_11E8D0
    ctx->pc = 0x190EB0u;
    SET_GPR_U32(ctx, 31, 0x190EB8u);
    ctx->pc = 0x190EB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x190EB0u;
    // 0x190eb4: 0xac400024  sw          $zero, 0x24($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 36), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11E8D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11E8D0u, 0x190EB0u, 0x190EB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x190EB8u;
label_190eb8:
    // 0x190eb8: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x190eb8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x190ebc: 0xc6600024  lwc1        $f0, 0x24($s3)
    ctx->pc = 0x190ebcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x190ec0: 0xc441c658  lwc1        $f1, -0x39A8($v0)
    ctx->pc = 0x190ec0u;
    { uint32_t bits = FAST_READ32(0x29C658u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x190ec4: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x190ec4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x190ec8: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x190ec8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x190ecc: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x190eccu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x190ed0: 0x46141034  c.lt.s      $f2, $f20
    ctx->pc = 0x190ed0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x190ed4: 0x0  nop
    ctx->pc = 0x190ed4u;
    // NOP
    // 0x190ed8: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x190ED8u;
    {
        const bool branch_taken_0x190ed8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x190EDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x190ED8u;
        // 0x190edc: 0xe6600024  swc1        $f0, 0x24($s3) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 36), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x190ed8) {
            ctx->pc = 0x190EECu;
            goto label_190eec;
        }
    }
    ctx->pc = 0x190EE0u;
    // 0x190ee0: 0x96c20004  lhu         $v0, 0x4($s6)
    ctx->pc = 0x190ee0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 22), 4)));
    // 0x190ee4: 0x34420003  ori         $v0, $v0, 0x3
    ctx->pc = 0x190ee4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3);
    // 0x190ee8: 0xa6c20004  sh          $v0, 0x4($s6)
    ctx->pc = 0x190ee8u;
    WRITE16(ADD32(GPR_U32(ctx, 22), 4), (uint16_t)GPR_U32(ctx, 2));
label_190eec:
    // 0x190eec: 0x7bb00140  lq          $s0, 0x140($sp)
    ctx->pc = 0x190eecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x190ef0: 0x7bb10130  lq          $s1, 0x130($sp)
    ctx->pc = 0x190ef0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x190ef4: 0x7bb20120  lq          $s2, 0x120($sp)
    ctx->pc = 0x190ef4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x190ef8: 0x7bb30110  lq          $s3, 0x110($sp)
    ctx->pc = 0x190ef8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x190efc: 0x7bb40100  lq          $s4, 0x100($sp)
    ctx->pc = 0x190efcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x190f00: 0x7bb500f0  lq          $s5, 0xF0($sp)
    ctx->pc = 0x190f00u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x190f04: 0x7bb600e0  lq          $s6, 0xE0($sp)
    ctx->pc = 0x190f04u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x190f08: 0x7bb700d0  lq          $s7, 0xD0($sp)
    ctx->pc = 0x190f08u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x190f0c: 0x7bbe00c0  lq          $fp, 0xC0($sp)
    ctx->pc = 0x190f0cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x190f10: 0xdfbf00b0  ld          $ra, 0xB0($sp)
    ctx->pc = 0x190f10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x190f14: 0xc7b40150  lwc1        $f20, 0x150($sp)
    ctx->pc = 0x190f14u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 336)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x190f18: 0x3e00008  jr          $ra
    ctx->pc = 0x190F18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x190F1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x190F18u;
        // 0x190f1c: 0x27bd0160  addiu       $sp, $sp, 0x160 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x190F18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x190F20u;
}
