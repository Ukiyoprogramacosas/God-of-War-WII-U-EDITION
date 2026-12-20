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

// Function: func_0018ED40
// Address: 0x18ed40 - 0x18efd0
void func_0018ED40_0x18ed40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0018ED40_0x18ed40");
#endif

    switch (ctx->pc) {
        case 0x18ed40u: goto label_18ed40;
        case 0x18ed44u: goto label_18ed44;
        case 0x18ed48u: goto label_18ed48;
        case 0x18ed4cu: goto label_18ed4c;
        case 0x18ed50u: goto label_18ed50;
        case 0x18ed54u: goto label_18ed54;
        case 0x18ed58u: goto label_18ed58;
        case 0x18ed5cu: goto label_18ed5c;
        case 0x18ed60u: goto label_18ed60;
        case 0x18ed64u: goto label_18ed64;
        case 0x18ed68u: goto label_18ed68;
        case 0x18ed6cu: goto label_18ed6c;
        case 0x18ed70u: goto label_18ed70;
        case 0x18ed74u: goto label_18ed74;
        case 0x18ed78u: goto label_18ed78;
        case 0x18ed7cu: goto label_18ed7c;
        case 0x18ed80u: goto label_18ed80;
        case 0x18ed84u: goto label_18ed84;
        case 0x18ed88u: goto label_18ed88;
        case 0x18ed8cu: goto label_18ed8c;
        case 0x18ed90u: goto label_18ed90;
        case 0x18ed94u: goto label_18ed94;
        case 0x18ed98u: goto label_18ed98;
        case 0x18ed9cu: goto label_18ed9c;
        case 0x18eda0u: goto label_18eda0;
        case 0x18eda4u: goto label_18eda4;
        case 0x18eda8u: goto label_18eda8;
        case 0x18edacu: goto label_18edac;
        case 0x18edb0u: goto label_18edb0;
        case 0x18edb4u: goto label_18edb4;
        case 0x18edb8u: goto label_18edb8;
        case 0x18edbcu: goto label_18edbc;
        case 0x18edc0u: goto label_18edc0;
        case 0x18edc4u: goto label_18edc4;
        case 0x18edc8u: goto label_18edc8;
        case 0x18edccu: goto label_18edcc;
        case 0x18edd0u: goto label_18edd0;
        case 0x18edd4u: goto label_18edd4;
        case 0x18edd8u: goto label_18edd8;
        case 0x18eddcu: goto label_18eddc;
        case 0x18ede0u: goto label_18ede0;
        case 0x18ede4u: goto label_18ede4;
        case 0x18ede8u: goto label_18ede8;
        case 0x18edecu: goto label_18edec;
        case 0x18edf0u: goto label_18edf0;
        case 0x18edf4u: goto label_18edf4;
        case 0x18edf8u: goto label_18edf8;
        case 0x18edfcu: goto label_18edfc;
        case 0x18ee00u: goto label_18ee00;
        case 0x18ee04u: goto label_18ee04;
        case 0x18ee08u: goto label_18ee08;
        case 0x18ee0cu: goto label_18ee0c;
        case 0x18ee10u: goto label_18ee10;
        case 0x18ee14u: goto label_18ee14;
        case 0x18ee18u: goto label_18ee18;
        case 0x18ee1cu: goto label_18ee1c;
        case 0x18ee20u: goto label_18ee20;
        case 0x18ee24u: goto label_18ee24;
        case 0x18ee28u: goto label_18ee28;
        case 0x18ee2cu: goto label_18ee2c;
        case 0x18ee30u: goto label_18ee30;
        case 0x18ee34u: goto label_18ee34;
        case 0x18ee38u: goto label_18ee38;
        case 0x18ee3cu: goto label_18ee3c;
        case 0x18ee40u: goto label_18ee40;
        case 0x18ee44u: goto label_18ee44;
        case 0x18ee48u: goto label_18ee48;
        case 0x18ee4cu: goto label_18ee4c;
        case 0x18ee50u: goto label_18ee50;
        case 0x18ee54u: goto label_18ee54;
        case 0x18ee58u: goto label_18ee58;
        case 0x18ee5cu: goto label_18ee5c;
        case 0x18ee60u: goto label_18ee60;
        case 0x18ee64u: goto label_18ee64;
        case 0x18ee68u: goto label_18ee68;
        case 0x18ee6cu: goto label_18ee6c;
        case 0x18ee70u: goto label_18ee70;
        case 0x18ee74u: goto label_18ee74;
        case 0x18ee78u: goto label_18ee78;
        case 0x18ee7cu: goto label_18ee7c;
        case 0x18ee80u: goto label_18ee80;
        case 0x18ee84u: goto label_18ee84;
        case 0x18ee88u: goto label_18ee88;
        case 0x18ee8cu: goto label_18ee8c;
        case 0x18ee90u: goto label_18ee90;
        case 0x18ee94u: goto label_18ee94;
        case 0x18ee98u: goto label_18ee98;
        case 0x18ee9cu: goto label_18ee9c;
        case 0x18eea0u: goto label_18eea0;
        case 0x18eea4u: goto label_18eea4;
        case 0x18eea8u: goto label_18eea8;
        case 0x18eeacu: goto label_18eeac;
        case 0x18eeb0u: goto label_18eeb0;
        case 0x18eeb4u: goto label_18eeb4;
        case 0x18eeb8u: goto label_18eeb8;
        case 0x18eebcu: goto label_18eebc;
        case 0x18eec0u: goto label_18eec0;
        case 0x18eec4u: goto label_18eec4;
        case 0x18eec8u: goto label_18eec8;
        case 0x18eeccu: goto label_18eecc;
        case 0x18eed0u: goto label_18eed0;
        case 0x18eed4u: goto label_18eed4;
        case 0x18eed8u: goto label_18eed8;
        case 0x18eedcu: goto label_18eedc;
        case 0x18eee0u: goto label_18eee0;
        case 0x18eee4u: goto label_18eee4;
        case 0x18eee8u: goto label_18eee8;
        case 0x18eeecu: goto label_18eeec;
        case 0x18eef0u: goto label_18eef0;
        case 0x18eef4u: goto label_18eef4;
        case 0x18eef8u: goto label_18eef8;
        case 0x18eefcu: goto label_18eefc;
        case 0x18ef00u: goto label_18ef00;
        case 0x18ef04u: goto label_18ef04;
        case 0x18ef08u: goto label_18ef08;
        case 0x18ef0cu: goto label_18ef0c;
        case 0x18ef10u: goto label_18ef10;
        case 0x18ef14u: goto label_18ef14;
        case 0x18ef18u: goto label_18ef18;
        case 0x18ef1cu: goto label_18ef1c;
        case 0x18ef20u: goto label_18ef20;
        case 0x18ef24u: goto label_18ef24;
        case 0x18ef28u: goto label_18ef28;
        case 0x18ef2cu: goto label_18ef2c;
        case 0x18ef30u: goto label_18ef30;
        case 0x18ef34u: goto label_18ef34;
        case 0x18ef38u: goto label_18ef38;
        case 0x18ef3cu: goto label_18ef3c;
        case 0x18ef40u: goto label_18ef40;
        case 0x18ef44u: goto label_18ef44;
        case 0x18ef48u: goto label_18ef48;
        case 0x18ef4cu: goto label_18ef4c;
        case 0x18ef50u: goto label_18ef50;
        case 0x18ef54u: goto label_18ef54;
        case 0x18ef58u: goto label_18ef58;
        case 0x18ef5cu: goto label_18ef5c;
        case 0x18ef60u: goto label_18ef60;
        case 0x18ef64u: goto label_18ef64;
        case 0x18ef68u: goto label_18ef68;
        case 0x18ef6cu: goto label_18ef6c;
        case 0x18ef70u: goto label_18ef70;
        case 0x18ef74u: goto label_18ef74;
        case 0x18ef78u: goto label_18ef78;
        case 0x18ef7cu: goto label_18ef7c;
        case 0x18ef80u: goto label_18ef80;
        case 0x18ef84u: goto label_18ef84;
        case 0x18ef88u: goto label_18ef88;
        case 0x18ef8cu: goto label_18ef8c;
        case 0x18ef90u: goto label_18ef90;
        case 0x18ef94u: goto label_18ef94;
        case 0x18ef98u: goto label_18ef98;
        case 0x18ef9cu: goto label_18ef9c;
        case 0x18efa0u: goto label_18efa0;
        case 0x18efa4u: goto label_18efa4;
        case 0x18efa8u: goto label_18efa8;
        case 0x18efacu: goto label_18efac;
        case 0x18efb0u: goto label_18efb0;
        case 0x18efb4u: goto label_18efb4;
        case 0x18efb8u: goto label_18efb8;
        case 0x18efbcu: goto label_18efbc;
        case 0x18efc0u: goto label_18efc0;
        case 0x18efc4u: goto label_18efc4;
        case 0x18efc8u: goto label_18efc8;
        case 0x18efccu: goto label_18efcc;
        default: break;
    }

    ctx->pc = 0x18ed40u;

label_18ed40:
    // 0x18ed40: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x18ed40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
label_18ed44:
    // 0x18ed44: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x18ed44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_18ed48:
    // 0x18ed48: 0x7fb200a0  sq          $s2, 0xA0($sp)
    ctx->pc = 0x18ed48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 18));
label_18ed4c:
    // 0x18ed4c: 0x7fb30090  sq          $s3, 0x90($sp)
    ctx->pc = 0x18ed4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 19));
label_18ed50:
    // 0x18ed50: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x18ed50u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_18ed54:
    // 0x18ed54: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x18ed54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
label_18ed58:
    // 0x18ed58: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x18ed58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
label_18ed5c:
    // 0x18ed5c: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x18ed5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
label_18ed60:
    // 0x18ed60: 0xc441c658  lwc1        $f1, -0x39A8($v0)
    ctx->pc = 0x18ed60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4294952536)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_18ed64:
    // 0x18ed64: 0xc6400000  lwc1        $f0, 0x0($s2)
    ctx->pc = 0x18ed64u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_18ed68:
    // 0x18ed68: 0x8e460004  lw          $a2, 0x4($s2)
    ctx->pc = 0x18ed68u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_18ed6c:
    // 0x18ed6c: 0x460100c1  sub.s       $f3, $f0, $f1
    ctx->pc = 0x18ed6cu;
    ctx->f[3] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
label_18ed70:
    // 0x18ed70: 0xe6430000  swc1        $f3, 0x0($s2)
    ctx->pc = 0x18ed70u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
label_18ed74:
    // 0x18ed74: 0xc4c10024  lwc1        $f1, 0x24($a2)
    ctx->pc = 0x18ed74u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_18ed78:
    // 0x18ed78: 0x46011834  c.lt.s      $f3, $f1
    ctx->pc = 0x18ed78u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[3], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_18ed7c:
    // 0x18ed7c: 0x0  nop
    ctx->pc = 0x18ed7cu;
    // NOP
label_18ed80:
    // 0x18ed80: 0x4500008b  bc1f        . + 4 + (0x8B << 2)
label_18ed84:
    if (ctx->pc == 0x18ED84u) {
        ctx->pc = 0x18ED84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18ED80u;
        // 0x18ed84: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18ED88u;
        goto label_18ed88;
    }
    ctx->pc = 0x18ED80u;
    {
        const bool branch_taken_0x18ed80 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x18ED84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18ED80u;
        // 0x18ed84: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18ed80) {
            ctx->pc = 0x18EFB0u;
            goto label_18efb0;
        }
    }
    ctx->pc = 0x18ED88u;
label_18ed88:
    // 0x18ed88: 0x80c20045  lb          $v0, 0x45($a2)
    ctx->pc = 0x18ed88u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 69)));
label_18ed8c:
    // 0x18ed8c: 0x10400088  beqz        $v0, . + 4 + (0x88 << 2)
label_18ed90:
    if (ctx->pc == 0x18ED90u) {
        ctx->pc = 0x18ED90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18ED8Cu;
        // 0x18ed90: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18ED94u;
        goto label_18ed94;
    }
    ctx->pc = 0x18ED8Cu;
    {
        const bool branch_taken_0x18ed8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x18ED90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18ED8Cu;
        // 0x18ed90: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18ed8c) {
            ctx->pc = 0x18EFB0u;
            goto label_18efb0;
        }
    }
    ctx->pc = 0x18ED94u;
label_18ed94:
    // 0x18ed94: 0x8e45000c  lw          $a1, 0xC($s2)
    ctx->pc = 0x18ed94u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
label_18ed98:
    // 0x18ed98: 0x3c08002a  lui         $t0, 0x2A
    ctx->pc = 0x18ed98u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)42 << 16));
label_18ed9c:
    // 0x18ed9c: 0x515c2  srl         $v0, $a1, 23
    ctx->pc = 0x18ed9cu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 5), 23));
label_18eda0:
    // 0x18eda0: 0x8d03d2ac  lw          $v1, -0x2D54($t0)
    ctx->pc = 0x18eda0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4294955692)));
label_18eda4:
    // 0x18eda4: 0x441018  mult        $v0, $v0, $a0
    ctx->pc = 0x18eda4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_18eda8:
    // 0x18eda8: 0x24420008  addiu       $v0, $v0, 0x8
    ctx->pc = 0x18eda8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
label_18edac:
    // 0x18edac: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x18edacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_18edb0:
    // 0x18edb0: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x18edb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_18edb4:
    // 0x18edb4: 0x14450002  bne         $v0, $a1, . + 4 + (0x2 << 2)
label_18edb8:
    if (ctx->pc == 0x18EDB8u) {
        ctx->pc = 0x18EDB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18EDB4u;
        // 0x18edb8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18EDBCu;
        goto label_18edbc;
    }
    ctx->pc = 0x18EDB4u;
    {
        const bool branch_taken_0x18edb4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x18EDB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18EDB4u;
        // 0x18edb8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18edb4) {
            ctx->pc = 0x18EDC0u;
            goto label_18edc0;
        }
    }
    ctx->pc = 0x18EDBCu;
label_18edbc:
    // 0x18edbc: 0x8c670008  lw          $a3, 0x8($v1)
    ctx->pc = 0x18edbcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_18edc0:
    // 0x18edc0: 0x14e0005f  bnez        $a3, . + 4 + (0x5F << 2)
label_18edc4:
    if (ctx->pc == 0x18EDC4u) {
        ctx->pc = 0x18EDC8u;
        goto label_18edc8;
    }
    ctx->pc = 0x18EDC0u;
    {
        const bool branch_taken_0x18edc0 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        if (branch_taken_0x18edc0) {
            ctx->pc = 0x18EF40u;
            goto label_18ef40;
        }
    }
    ctx->pc = 0x18EDC8u;
label_18edc8:
    // 0x18edc8: 0x4be3033c  vmove.xyzw  $vf3, $vf0
    ctx->pc = 0x18edc8u;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], ctx->vu0_vf[0], _mm_castsi128_ps(mask)); }
label_18edcc:
    // 0x18edcc: 0x8e710000  lw          $s1, 0x0($s3)
    ctx->pc = 0x18edccu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_18edd0:
    // 0x18edd0: 0x4be21b3d  vmr32.xyzw  $vf2, $vf3
    ctx->pc = 0x18edd0u;
    { __m128 res = _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(0,3,2,1)); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
label_18edd4:
    // 0x18edd4: 0xfba30030  sqc2        $vf3, 0x30($sp)
    ctx->pc = 0x18edd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), _mm_castps_si128(ctx->vu0_vf[3]));
label_18edd8:
    // 0x18edd8: 0x4be1133d  vmr32.xyzw  $vf1, $vf2
    ctx->pc = 0x18edd8u;
    { __m128 res = _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,3,2,1)); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_18eddc:
    // 0x18eddc: 0xfba20020  sqc2        $vf2, 0x20($sp)
    ctx->pc = 0x18eddcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), _mm_castps_si128(ctx->vu0_vf[2]));
label_18ede0:
    // 0x18ede0: 0x4be40b3d  vmr32.xyzw  $vf4, $vf1
    ctx->pc = 0x18ede0u;
    { __m128 res = _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,3,2,1)); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[4] = _mm_blendv_ps(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
label_18ede4:
    // 0x18ede4: 0xfba10010  sqc2        $vf1, 0x10($sp)
    ctx->pc = 0x18ede4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), _mm_castps_si128(ctx->vu0_vf[1]));
label_18ede8:
    // 0x18ede8: 0xfba40000  sqc2        $vf4, 0x0($sp)
    ctx->pc = 0x18ede8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), _mm_castps_si128(ctx->vu0_vf[4]));
label_18edec:
    // 0x18edec: 0xfba30040  sqc2        $vf3, 0x40($sp)
    ctx->pc = 0x18edecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), _mm_castps_si128(ctx->vu0_vf[3]));
label_18edf0:
    // 0x18edf0: 0xfba20050  sqc2        $vf2, 0x50($sp)
    ctx->pc = 0x18edf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), _mm_castps_si128(ctx->vu0_vf[2]));
label_18edf4:
    // 0x18edf4: 0xfba10060  sqc2        $vf1, 0x60($sp)
    ctx->pc = 0x18edf4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), _mm_castps_si128(ctx->vu0_vf[1]));
label_18edf8:
    // 0x18edf8: 0xfba40070  sqc2        $vf4, 0x70($sp)
    ctx->pc = 0x18edf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), _mm_castps_si128(ctx->vu0_vf[4]));
label_18edfc:
    // 0x18edfc: 0x3c100033  lui         $s0, 0x33
    ctx->pc = 0x18edfcu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)51 << 16));
label_18ee00:
    // 0x18ee00: 0x2610e848  addiu       $s0, $s0, -0x17B8
    ctx->pc = 0x18ee00u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294961224));
label_18ee04:
    // 0x18ee04: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x18ee04u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_18ee08:
    // 0x18ee08: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x18ee08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_18ee0c:
    // 0x18ee0c: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x18ee0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_18ee10:
    // 0x18ee10: 0x844400a0  lh          $a0, 0xA0($v0)
    ctx->pc = 0x18ee10u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 160)));
label_18ee14:
    // 0x18ee14: 0x8c4200a4  lw          $v0, 0xA4($v0)
    ctx->pc = 0x18ee14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 164)));
label_18ee18:
    // 0x18ee18: 0x40f809  jalr        $v0
label_18ee1c:
    if (ctx->pc == 0x18EE1Cu) {
        ctx->pc = 0x18EE1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18EE18u;
        // 0x18ee1c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18EE20u;
        goto label_18ee20;
    }
    ctx->pc = 0x18EE18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x18EE20u);
        ctx->pc = 0x18EE1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18EE18u;
        // 0x18ee1c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18EE18u, 0x18EE20u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x18EE20u;
label_18ee20:
    // 0x18ee20: 0x8c450088  lw          $a1, 0x88($v0)
    ctx->pc = 0x18ee20u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 136)));
label_18ee24:
    // 0x18ee24: 0x94a20000  lhu         $v0, 0x0($a1)
    ctx->pc = 0x18ee24u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
label_18ee28:
    // 0x18ee28: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x18ee28u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_18ee2c:
    // 0x18ee2c: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x18ee2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_18ee30:
    // 0x18ee30: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x18ee30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_18ee34:
    // 0x18ee34: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x18ee34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_18ee38:
    // 0x18ee38: 0x84440080  lh          $a0, 0x80($v0)
    ctx->pc = 0x18ee38u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 128)));
label_18ee3c:
    // 0x18ee3c: 0x8c420084  lw          $v0, 0x84($v0)
    ctx->pc = 0x18ee3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 132)));
label_18ee40:
    // 0x18ee40: 0x40f809  jalr        $v0
label_18ee44:
    if (ctx->pc == 0x18EE44u) {
        ctx->pc = 0x18EE44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18EE40u;
        // 0x18ee44: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18EE48u;
        goto label_18ee48;
    }
    ctx->pc = 0x18EE40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x18EE48u);
        ctx->pc = 0x18EE44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18EE40u;
        // 0x18ee44: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18EE40u, 0x18EE48u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x18EE48u;
label_18ee48:
    // 0x18ee48: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x18ee48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_18ee4c:
    // 0x18ee4c: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x18ee4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_18ee50:
    // 0x18ee50: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x18ee50u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_18ee54:
    // 0x18ee54: 0x844400a0  lh          $a0, 0xA0($v0)
    ctx->pc = 0x18ee54u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 160)));
label_18ee58:
    // 0x18ee58: 0x8c4200a4  lw          $v0, 0xA4($v0)
    ctx->pc = 0x18ee58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 164)));
label_18ee5c:
    // 0x18ee5c: 0x40f809  jalr        $v0
label_18ee60:
    if (ctx->pc == 0x18EE60u) {
        ctx->pc = 0x18EE60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18EE5Cu;
        // 0x18ee60: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18EE64u;
        goto label_18ee64;
    }
    ctx->pc = 0x18EE5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x18EE64u);
        ctx->pc = 0x18EE60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18EE5Cu;
        // 0x18ee60: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18EE5Cu, 0x18EE64u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x18EE64u;
label_18ee64:
    // 0x18ee64: 0x94430000  lhu         $v1, 0x0($v0)
    ctx->pc = 0x18ee64u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
label_18ee68:
    // 0x18ee68: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x18ee68u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_18ee6c:
    // 0x18ee6c: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x18ee6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
label_18ee70:
    // 0x18ee70: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x18ee70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_18ee74:
    // 0x18ee74: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x18ee74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_18ee78:
    // 0x18ee78: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x18ee78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_18ee7c:
    // 0x18ee7c: 0x84440080  lh          $a0, 0x80($v0)
    ctx->pc = 0x18ee7cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 128)));
label_18ee80:
    // 0x18ee80: 0x8c420084  lw          $v0, 0x84($v0)
    ctx->pc = 0x18ee80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 132)));
label_18ee84:
    // 0x18ee84: 0x40f809  jalr        $v0
label_18ee88:
    if (ctx->pc == 0x18EE88u) {
        ctx->pc = 0x18EE88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18EE84u;
        // 0x18ee88: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18EE8Cu;
        goto label_18ee8c;
    }
    ctx->pc = 0x18EE84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x18EE8Cu);
        ctx->pc = 0x18EE88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18EE84u;
        // 0x18ee88: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18EE84u, 0x18EE8Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x18EE8Cu;
label_18ee8c:
    // 0x18ee8c: 0xc089960  jal         func_226580
label_18ee90:
    if (ctx->pc == 0x18EE90u) {
        ctx->pc = 0x18EE90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18EE8Cu;
        // 0x18ee90: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18EE94u;
        goto label_18ee94;
    }
    ctx->pc = 0x18EE8Cu;
    SET_GPR_U32(ctx, 31, 0x18EE94u);
    ctx->pc = 0x18EE90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18EE8Cu;
    // 0x18ee90: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x226580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x226580u, 0x18EE8Cu, 0x18EE94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18EE94u;
label_18ee94:
    // 0x18ee94: 0x8e450004  lw          $a1, 0x4($s2)
    ctx->pc = 0x18ee94u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_18ee98:
    // 0x18ee98: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x18ee98u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_18ee9c:
    // 0x18ee9c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x18ee9cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_18eea0:
    // 0x18eea0: 0x2408fffd  addiu       $t0, $zero, -0x3
    ctx->pc = 0x18eea0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
label_18eea4:
    // 0x18eea4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x18eea4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_18eea8:
    // 0x18eea8: 0xc089b82  jal         func_226E08
label_18eeac:
    if (ctx->pc == 0x18EEACu) {
        ctx->pc = 0x18EEACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18EEA8u;
        // 0x18eeac: 0x24a50045  addiu       $a1, $a1, 0x45 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 69));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18EEB0u;
        goto label_18eeb0;
    }
    ctx->pc = 0x18EEA8u;
    SET_GPR_U32(ctx, 31, 0x18EEB0u);
    ctx->pc = 0x18EEACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18EEA8u;
    // 0x18eeac: 0x24a50045  addiu       $a1, $a1, 0x45 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 69));
    ctx->in_delay_slot = false;
    ctx->pc = 0x226E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x226E08u, 0x18EEA8u, 0x18EEB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18EEB0u;
label_18eeb0:
    // 0x18eeb0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x18eeb0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_18eeb4:
    // 0x18eeb4: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x18eeb4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_18eeb8:
    // 0x18eeb8: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x18eeb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_18eebc:
    // 0x18eebc: 0x84440088  lh          $a0, 0x88($v0)
    ctx->pc = 0x18eebcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 136)));
label_18eec0:
    // 0x18eec0: 0x8c42008c  lw          $v0, 0x8C($v0)
    ctx->pc = 0x18eec0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 140)));
label_18eec4:
    // 0x18eec4: 0x40f809  jalr        $v0
label_18eec8:
    if (ctx->pc == 0x18EEC8u) {
        ctx->pc = 0x18EEC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18EEC4u;
        // 0x18eec8: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18EECCu;
        goto label_18eecc;
    }
    ctx->pc = 0x18EEC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x18EECCu);
        ctx->pc = 0x18EEC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18EEC4u;
        // 0x18eec8: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18EEC4u, 0x18EECCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x18EECCu;
label_18eecc:
    // 0x18eecc: 0x8e03006c  lw          $v1, 0x6C($s0)
    ctx->pc = 0x18eeccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 108)));
label_18eed0:
    // 0x18eed0: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x18eed0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_18eed4:
    // 0x18eed4: 0x84440088  lh          $a0, 0x88($v0)
    ctx->pc = 0x18eed4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 136)));
label_18eed8:
    // 0x18eed8: 0x8c42008c  lw          $v0, 0x8C($v0)
    ctx->pc = 0x18eed8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 140)));
label_18eedc:
    // 0x18eedc: 0x40f809  jalr        $v0
label_18eee0:
    if (ctx->pc == 0x18EEE0u) {
        ctx->pc = 0x18EEE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18EEDCu;
        // 0x18eee0: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18EEE4u;
        goto label_18eee4;
    }
    ctx->pc = 0x18EEDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x18EEE4u);
        ctx->pc = 0x18EEE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18EEDCu;
        // 0x18eee0: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18EEDCu, 0x18EEE4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x18EEE4u;
label_18eee4:
    // 0x18eee4: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x18eee4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_18eee8:
    // 0x18eee8: 0x217c2  srl         $v0, $v0, 31
    ctx->pc = 0x18eee8u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 31));
label_18eeec:
    // 0x18eeec: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x18eeecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_18eef0:
    // 0x18eef0: 0x10400030  beqz        $v0, . + 4 + (0x30 << 2)
label_18eef4:
    if (ctx->pc == 0x18EEF4u) {
        ctx->pc = 0x18EEF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18EEF0u;
        // 0x18eef4: 0x7bb000c0  lq          $s0, 0xC0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18EEF8u;
        goto label_18eef8;
    }
    ctx->pc = 0x18EEF0u;
    {
        const bool branch_taken_0x18eef0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x18EEF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18EEF0u;
        // 0x18eef4: 0x7bb000c0  lq          $s0, 0xC0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18eef0) {
            ctx->pc = 0x18EFB4u;
            goto label_18efb4;
        }
    }
    ctx->pc = 0x18EEF8u;
label_18eef8:
    // 0x18eef8: 0xc04f58c  jal         func_13D630
label_18eefc:
    if (ctx->pc == 0x18EEFCu) {
        ctx->pc = 0x18EEFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18EEF8u;
        // 0x18eefc: 0x240400a0  addiu       $a0, $zero, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 160));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18EF00u;
        goto label_18ef00;
    }
    ctx->pc = 0x18EEF8u;
    SET_GPR_U32(ctx, 31, 0x18EF00u);
    ctx->pc = 0x18EEFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18EEF8u;
    // 0x18eefc: 0x240400a0  addiu       $a0, $zero, 0xA0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D630u, 0x18EEF8u, 0x18EF00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18EF00u;
label_18ef00:
    // 0x18ef00: 0x8e630000  lw          $v1, 0x0($s3)
    ctx->pc = 0x18ef00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_18ef04:
    // 0x18ef04: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x18ef04u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_18ef08:
    // 0x18ef08: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x18ef08u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_18ef0c:
    // 0x18ef0c: 0xc089c86  jal         func_227218
label_18ef10:
    if (ctx->pc == 0x18EF10u) {
        ctx->pc = 0x18EF10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18EF0Cu;
        // 0x18ef10: 0x8c640104  lw          $a0, 0x104($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 260)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18EF14u;
        goto label_18ef14;
    }
    ctx->pc = 0x18EF0Cu;
    SET_GPR_U32(ctx, 31, 0x18EF14u);
    ctx->pc = 0x18EF10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18EF0Cu;
    // 0x18ef10: 0x8c640104  lw          $a0, 0x104($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 260)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x227218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x227218u, 0x18EF0Cu, 0x18EF14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18EF14u;
label_18ef14:
    // 0x18ef14: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x18ef14u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_18ef18:
    // 0x18ef18: 0xc089d48  jal         func_227520
label_18ef1c:
    if (ctx->pc == 0x18EF1Cu) {
        ctx->pc = 0x18EF1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18EF18u;
        // 0x18ef1c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18EF20u;
        goto label_18ef20;
    }
    ctx->pc = 0x18EF18u;
    SET_GPR_U32(ctx, 31, 0x18EF20u);
    ctx->pc = 0x18EF1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18EF18u;
    // 0x18ef1c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x227520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x227520u, 0x18EF18u, 0x18EF20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18EF20u;
label_18ef20:
    // 0x18ef20: 0x2403fffd  addiu       $v1, $zero, -0x3
    ctx->pc = 0x18ef20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
label_18ef24:
    // 0x18ef24: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x18ef24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_18ef28:
    // 0x18ef28: 0x8e240004  lw          $a0, 0x4($s1)
    ctx->pc = 0x18ef28u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_18ef2c:
    // 0x18ef2c: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x18ef2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
label_18ef30:
    // 0x18ef30: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x18ef30u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
label_18ef34:
    // 0x18ef34: 0x1000001e  b           . + 4 + (0x1E << 2)
label_18ef38:
    if (ctx->pc == 0x18EF38u) {
        ctx->pc = 0x18EF38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18EF34u;
        // 0x18ef38: 0xae44000c  sw          $a0, 0xC($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18EF3Cu;
        goto label_18ef3c;
    }
    ctx->pc = 0x18EF34u;
    {
        const bool branch_taken_0x18ef34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18EF38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18EF34u;
        // 0x18ef38: 0xae44000c  sw          $a0, 0xC($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18ef34) {
            ctx->pc = 0x18EFB0u;
            goto label_18efb0;
        }
    }
    ctx->pc = 0x18EF3Cu;
label_18ef3c:
    // 0x18ef3c: 0x0  nop
    ctx->pc = 0x18ef3cu;
    // NOP
label_18ef40:
    // 0x18ef40: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x18ef40u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_18ef44:
    // 0x18ef44: 0x46001834  c.lt.s      $f3, $f0
    ctx->pc = 0x18ef44u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[3], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_18ef48:
    // 0x18ef48: 0x0  nop
    ctx->pc = 0x18ef48u;
    // NOP
label_18ef4c:
    // 0x18ef4c: 0x45000005  bc1f        . + 4 + (0x5 << 2)
label_18ef50:
    if (ctx->pc == 0x18EF50u) {
        ctx->pc = 0x18EF50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18EF4Cu;
        // 0x18ef50: 0x2403000c  addiu       $v1, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18EF54u;
        goto label_18ef54;
    }
    ctx->pc = 0x18EF4Cu;
    {
        const bool branch_taken_0x18ef4c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x18EF50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18EF4Cu;
        // 0x18ef50: 0x2403000c  addiu       $v1, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18ef4c) {
            ctx->pc = 0x18EF64u;
            goto label_18ef64;
        }
    }
    ctx->pc = 0x18EF54u;
label_18ef54:
    // 0x18ef54: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x18ef54u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
label_18ef58:
    // 0x18ef58: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x18ef58u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_18ef5c:
    // 0x18ef5c: 0x1000000a  b           . + 4 + (0xA << 2)
label_18ef60:
    if (ctx->pc == 0x18EF60u) {
        ctx->pc = 0x18EF60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18EF5Cu;
        // 0x18ef60: 0x515c2  srl         $v0, $a1, 23 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 5), 23));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18EF64u;
        goto label_18ef64;
    }
    ctx->pc = 0x18EF5Cu;
    {
        const bool branch_taken_0x18ef5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18EF60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18EF5Cu;
        // 0x18ef60: 0x515c2  srl         $v0, $a1, 23 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 5), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18ef5c) {
            ctx->pc = 0x18EF88u;
            goto label_18ef88;
        }
    }
    ctx->pc = 0x18EF64u;
label_18ef64:
    // 0x18ef64: 0x460118c3  div.s       $f3, $f3, $f1
    ctx->pc = 0x18ef64u;
    ctx->f[3] = ps2FpuDivide(ctx->fcr31, ctx->f[3], ctx->f[1]);
label_18ef68:
    // 0x18ef68: 0xc4c20020  lwc1        $f2, 0x20($a2)
    ctx->pc = 0x18ef68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_18ef6c:
    // 0x18ef6c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x18ef6cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
label_18ef70:
    // 0x18ef70: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x18ef70u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_18ef74:
    // 0x18ef74: 0x46020041  sub.s       $f1, $f0, $f2
    ctx->pc = 0x18ef74u;
    ctx->f[1] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
label_18ef78:
    // 0x18ef78: 0x46030001  sub.s       $f0, $f0, $f3
    ctx->pc = 0x18ef78u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[3]);
label_18ef7c:
    // 0x18ef7c: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x18ef7cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
label_18ef80:
    // 0x18ef80: 0x46001300  add.s       $f12, $f2, $f0
    ctx->pc = 0x18ef80u;
    ctx->f[12] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
label_18ef84:
    // 0x18ef84: 0x515c2  srl         $v0, $a1, 23
    ctx->pc = 0x18ef84u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 5), 23));
label_18ef88:
    // 0x18ef88: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x18ef88u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_18ef8c:
    // 0x18ef8c: 0x8d03d2ac  lw          $v1, -0x2D54($t0)
    ctx->pc = 0x18ef8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4294955692)));
label_18ef90:
    // 0x18ef90: 0x24420008  addiu       $v0, $v0, 0x8
    ctx->pc = 0x18ef90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
label_18ef94:
    // 0x18ef94: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x18ef94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_18ef98:
    // 0x18ef98: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x18ef98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_18ef9c:
    // 0x18ef9c: 0x14450002  bne         $v0, $a1, . + 4 + (0x2 << 2)
label_18efa0:
    if (ctx->pc == 0x18EFA0u) {
        ctx->pc = 0x18EFA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18EF9Cu;
        // 0x18efa0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18EFA4u;
        goto label_18efa4;
    }
    ctx->pc = 0x18EF9Cu;
    {
        const bool branch_taken_0x18ef9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x18EFA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18EF9Cu;
        // 0x18efa0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18ef9c) {
            ctx->pc = 0x18EFA8u;
            goto label_18efa8;
        }
    }
    ctx->pc = 0x18EFA4u;
label_18efa4:
    // 0x18efa4: 0x8c640008  lw          $a0, 0x8($v1)
    ctx->pc = 0x18efa4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_18efa8:
    // 0x18efa8: 0xc089c6e  jal         func_2271B8
label_18efac:
    if (ctx->pc == 0x18EFACu) {
        ctx->pc = 0x18EFB0u;
        goto label_18efb0;
    }
    ctx->pc = 0x18EFA8u;
    SET_GPR_U32(ctx, 31, 0x18EFB0u);
    ctx->pc = 0x2271B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2271B8u, 0x18EFA8u, 0x18EFB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18EFB0u;
label_18efb0:
    // 0x18efb0: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x18efb0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_18efb4:
    // 0x18efb4: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x18efb4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_18efb8:
    // 0x18efb8: 0x7bb200a0  lq          $s2, 0xA0($sp)
    ctx->pc = 0x18efb8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_18efbc:
    // 0x18efbc: 0x7bb30090  lq          $s3, 0x90($sp)
    ctx->pc = 0x18efbcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_18efc0:
    // 0x18efc0: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x18efc0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
label_18efc4:
    // 0x18efc4: 0x3e00008  jr          $ra
label_18efc8:
    if (ctx->pc == 0x18EFC8u) {
        ctx->pc = 0x18EFC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18EFC4u;
        // 0x18efc8: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18EFCCu;
        goto label_18efcc;
    }
    ctx->pc = 0x18EFC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18EFC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18EFC4u;
        // 0x18efc8: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18EFC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18EFCCu;
label_18efcc:
    // 0x18efcc: 0x0  nop
    ctx->pc = 0x18efccu;
    // NOP
    ctx->pc = 0x18efd0u;
}
