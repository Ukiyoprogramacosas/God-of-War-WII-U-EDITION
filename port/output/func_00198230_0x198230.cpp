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

// Function: func_00198230
// Address: 0x198230 - 0x198398
void func_00198230_0x198230(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00198230_0x198230");
#endif

    switch (ctx->pc) {
        case 0x19825cu: goto label_19825c;
        case 0x1982c4u: goto label_1982c4;
        case 0x1982d8u: goto label_1982d8;
        case 0x198350u: goto label_198350;
        case 0x198374u: goto label_198374;
        default: break;
    }

    ctx->pc = 0x198230u;

    // 0x198230: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x198230u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x198234: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x198234u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
    // 0x198238: 0x7fb30090  sq          $s3, 0x90($sp)
    ctx->pc = 0x198238u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 19));
    // 0x19823c: 0x3c10002a  lui         $s0, 0x2A
    ctx->pc = 0x19823cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)42 << 16));
    // 0x198240: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x198240u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x198244: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x198244u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
    // 0x198248: 0x8e04cd58  lw          $a0, -0x32A8($s0)
    ctx->pc = 0x198248u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x29CD58u));
    // 0x19824c: 0x7fb200a0  sq          $s2, 0xA0($sp)
    ctx->pc = 0x19824cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 18));
    // 0x198250: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x198250u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x198254: 0xc0761e2  jal         func_1D8788
    ctx->pc = 0x198254u;
    SET_GPR_U32(ctx, 31, 0x19825Cu);
    ctx->pc = 0x198258u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x198254u;
    // 0x198258: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D8788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D8788u, 0x198254u, 0x19825Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19825Cu;
label_19825c:
    // 0x19825c: 0x24030060  addiu       $v1, $zero, 0x60
    ctx->pc = 0x19825cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x198260: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x198260u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x198264: 0x3c030030  lui         $v1, 0x30
    ctx->pc = 0x198264u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)48 << 16));
    // 0x198268: 0x2463e040  addiu       $v1, $v1, -0x1FC0
    ctx->pc = 0x198268u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294959168));
    // 0x19826c: 0x432821  addu        $a1, $v0, $v1
    ctx->pc = 0x19826cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x198270: 0x8e720060  lw          $s2, 0x60($s3)
    ctx->pc = 0x198270u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 96)));
    // 0x198274: 0x32420007  andi        $v0, $s2, 0x7
    ctx->pc = 0x198274u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)7);
    // 0x198278: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x198278u;
    {
        const bool branch_taken_0x198278 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x19827Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198278u;
        // 0x19827c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x198278) {
            ctx->pc = 0x1982B4u;
            goto label_1982b4;
        }
    }
    ctx->pc = 0x198280u;
    // 0x198280: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x198280u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x198284: 0x121dc2  srl         $v1, $s2, 23
    ctx->pc = 0x198284u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 18), 23));
    // 0x198288: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x198288u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x19828c: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x19828cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x198290: 0x8c42d2ac  lw          $v0, -0x2D54($v0)
    ctx->pc = 0x198290u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x29D2ACu));
    // 0x198294: 0x24630008  addiu       $v1, $v1, 0x8
    ctx->pc = 0x198294u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
    // 0x198298: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x198298u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x19829c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x19829cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1982a0: 0x14520003  bne         $v0, $s2, . + 4 + (0x3 << 2)
    ctx->pc = 0x1982A0u;
    {
        const bool branch_taken_0x1982a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        ctx->pc = 0x1982A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1982A0u;
        // 0x1982a4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1982a0) {
            ctx->pc = 0x1982B0u;
            goto label_1982b0;
        }
    }
    ctx->pc = 0x1982A8u;
    // 0x1982a8: 0x8c640008  lw          $a0, 0x8($v1)
    ctx->pc = 0x1982a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x1982ac: 0x0  nop
    ctx->pc = 0x1982acu;
    // NOP
label_1982b0:
    // 0x1982b0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1982b0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1982b4:
    // 0x1982b4: 0x8e04cd58  lw          $a0, -0x32A8($s0)
    ctx->pc = 0x1982b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294954328)));
    // 0x1982b8: 0xc4ac0024  lwc1        $f12, 0x24($a1)
    ctx->pc = 0x1982b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1982bc: 0xc076fa6  jal         func_1DBE98
    ctx->pc = 0x1982BCu;
    SET_GPR_U32(ctx, 31, 0x1982C4u);
    ctx->pc = 0x1982C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1982BCu;
    // 0x1982c0: 0x8e700068  lw          $s0, 0x68($s3) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 104)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DBE98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DBE98u, 0x1982BCu, 0x1982C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1982C4u;
label_1982c4:
    // 0x1982c4: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x1982c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x1982c8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1982c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1982cc: 0x8c44c8d8  lw          $a0, -0x3728($v0)
    ctx->pc = 0x1982ccu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x29C8D8u));
    // 0x1982d0: 0xc060af6  jal         func_182BD8
    ctx->pc = 0x1982D0u;
    SET_GPR_U32(ctx, 31, 0x1982D8u);
    ctx->pc = 0x1982D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1982D0u;
    // 0x1982d4: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x182BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x182BD8u, 0x1982D0u, 0x1982D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1982D8u;
label_1982d8:
    // 0x1982d8: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x1982d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1982dc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1982dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1982e0: 0x78620020  lq          $v0, 0x20($v1)
    ctx->pc = 0x1982e0u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 3), 32)));
    // 0x1982e4: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x1982e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x1982e8: 0x7fa20000  sq          $v0, 0x0($sp)
    ctx->pc = 0x1982e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 2));
    // 0x1982ec: 0x78620010  lq          $v0, 0x10($v1)
    ctx->pc = 0x1982ecu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x1982f0: 0x7fa20010  sq          $v0, 0x10($sp)
    ctx->pc = 0x1982f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 2));
    // 0x1982f4: 0x78620020  lq          $v0, 0x20($v1)
    ctx->pc = 0x1982f4u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 3), 32)));
    // 0x1982f8: 0x7fa20020  sq          $v0, 0x20($sp)
    ctx->pc = 0x1982f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 2));
    // 0x1982fc: 0x78630030  lq          $v1, 0x30($v1)
    ctx->pc = 0x1982fcu;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 3), 48)));
    // 0x198300: 0x7fa30030  sq          $v1, 0x30($sp)
    ctx->pc = 0x198300u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 3));
    // 0x198304: 0x8e020054  lw          $v0, 0x54($s0)
    ctx->pc = 0x198304u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 84)));
    // 0x198308: 0x210c3  sra         $v0, $v0, 3
    ctx->pc = 0x198308u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 3));
    // 0x19830c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x19830cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x198310: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x198310u;
    {
        const bool branch_taken_0x198310 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x198310) {
            ctx->pc = 0x198348u;
            goto label_198348;
        }
    }
    ctx->pc = 0x198318u;
    // 0x198318: 0x4be1033c  vmove.xyzw  $vf1, $vf0
    ctx->pc = 0x198318u;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], ctx->vu0_vf[0], _mm_castsi128_ps(mask)); }
    // 0x19831c: 0x4be20b3d  vmr32.xyzw  $vf2, $vf1
    ctx->pc = 0x19831cu;
    { __m128 res = _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,3,2,1)); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x198320: 0xfba10040  sqc2        $vf1, 0x40($sp)
    ctx->pc = 0x198320u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x198324: 0x4be1133d  vmr32.xyzw  $vf1, $vf2
    ctx->pc = 0x198324u;
    { __m128 res = _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,3,2,1)); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x198328: 0xfba20020  sqc2        $vf2, 0x20($sp)
    ctx->pc = 0x198328u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), _mm_castps_si128(ctx->vu0_vf[2]));
    // 0x19832c: 0x4be30b3d  vmr32.xyzw  $vf3, $vf1
    ctx->pc = 0x19832cu;
    { __m128 res = _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,3,2,1)); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x198330: 0xfba10010  sqc2        $vf1, 0x10($sp)
    ctx->pc = 0x198330u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x198334: 0xfba30000  sqc2        $vf3, 0x0($sp)
    ctx->pc = 0x198334u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), _mm_castps_si128(ctx->vu0_vf[3]));
    // 0x198338: 0xfba20050  sqc2        $vf2, 0x50($sp)
    ctx->pc = 0x198338u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), _mm_castps_si128(ctx->vu0_vf[2]));
    // 0x19833c: 0xfba10060  sqc2        $vf1, 0x60($sp)
    ctx->pc = 0x19833cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x198340: 0xfba30070  sqc2        $vf3, 0x70($sp)
    ctx->pc = 0x198340u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), _mm_castps_si128(ctx->vu0_vf[3]));
    // 0x198344: 0x0  nop
    ctx->pc = 0x198344u;
    // NOP
label_198348:
    // 0x198348: 0xc065abe  jal         func_196AF8
    ctx->pc = 0x198348u;
    SET_GPR_U32(ctx, 31, 0x198350u);
    ctx->pc = 0x196AF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x196AF8u, 0x198348u, 0x198350u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x198350u;
label_198350:
    // 0x198350: 0x82030031  lb          $v1, 0x31($s0)
    ctx->pc = 0x198350u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 49)));
    // 0x198354: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x198354u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x198358: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x198358u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19835c: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x19835cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x198360: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x198360u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x198364: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x198364u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x198368: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x198368u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19836c: 0xc064408  jal         func_191020
    ctx->pc = 0x19836Cu;
    SET_GPR_U32(ctx, 31, 0x198374u);
    ctx->pc = 0x198370u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19836Cu;
    // 0x198370: 0x3a0402d  daddu       $t0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x191020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x191020u, 0x19836Cu, 0x198374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x198374u;
label_198374:
    // 0x198374: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x198374u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x198378: 0xa662002a  sh          $v0, 0x2A($s3)
    ctx->pc = 0x198378u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 42), (uint16_t)GPR_U32(ctx, 2));
    // 0x19837c: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x19837cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x198380: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x198380u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x198384: 0x7bb200a0  lq          $s2, 0xA0($sp)
    ctx->pc = 0x198384u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x198388: 0x7bb30090  lq          $s3, 0x90($sp)
    ctx->pc = 0x198388u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x19838c: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x19838cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x198390: 0x3e00008  jr          $ra
    ctx->pc = 0x198390u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x198394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198390u;
        // 0x198394: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x198390u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x198398u;
}
