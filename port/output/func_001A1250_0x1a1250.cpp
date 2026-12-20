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

// Function: func_001A1250
// Address: 0x1a1250 - 0x1a12b8
void func_001A1250_0x1a1250(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001A1250_0x1a1250");
#endif

    switch (ctx->pc) {
        case 0x1a1250u: goto label_1a1250;
        case 0x1a1254u: goto label_1a1254;
        case 0x1a1258u: goto label_1a1258;
        case 0x1a125cu: goto label_1a125c;
        case 0x1a1260u: goto label_1a1260;
        case 0x1a1264u: goto label_1a1264;
        case 0x1a1268u: goto label_1a1268;
        case 0x1a126cu: goto label_1a126c;
        case 0x1a1270u: goto label_1a1270;
        case 0x1a1274u: goto label_1a1274;
        case 0x1a1278u: goto label_1a1278;
        case 0x1a127cu: goto label_1a127c;
        case 0x1a1280u: goto label_1a1280;
        case 0x1a1284u: goto label_1a1284;
        case 0x1a1288u: goto label_1a1288;
        case 0x1a128cu: goto label_1a128c;
        case 0x1a1290u: goto label_1a1290;
        case 0x1a1294u: goto label_1a1294;
        case 0x1a1298u: goto label_1a1298;
        case 0x1a129cu: goto label_1a129c;
        case 0x1a12a0u: goto label_1a12a0;
        case 0x1a12a4u: goto label_1a12a4;
        case 0x1a12a8u: goto label_1a12a8;
        case 0x1a12acu: goto label_1a12ac;
        case 0x1a12b0u: goto label_1a12b0;
        case 0x1a12b4u: goto label_1a12b4;
        default: break;
    }

    ctx->pc = 0x1a1250u;

label_1a1250:
    // 0x1a1250: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1a1250u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_1a1254:
    // 0x1a1254: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1a1254u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_1a1258:
    // 0x1a1258: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x1a1258u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_1a125c:
    // 0x1a125c: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x1a125cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_1a1260:
    // 0x1a1260: 0x78420050  lq          $v0, 0x50($v0)
    ctx->pc = 0x1a1260u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 2), 80)));
label_1a1264:
    // 0x1a1264: 0x7fa20000  sq          $v0, 0x0($sp)
    ctx->pc = 0x1a1264u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 2));
label_1a1268:
    // 0x1a1268: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x1a1268u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_1a126c:
    // 0x1a126c: 0x844300c0  lh          $v1, 0xC0($v0)
    ctx->pc = 0x1a126cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 192)));
label_1a1270:
    // 0x1a1270: 0x8c4200c4  lw          $v0, 0xC4($v0)
    ctx->pc = 0x1a1270u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 196)));
label_1a1274:
    // 0x1a1274: 0x40f809  jalr        $v0
label_1a1278:
    if (ctx->pc == 0x1A1278u) {
        ctx->pc = 0x1A1278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1274u;
        // 0x1a1278: 0x832021  addu        $a0, $a0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A127Cu;
        goto label_1a127c;
    }
    ctx->pc = 0x1A1274u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1A127Cu);
        ctx->pc = 0x1A1278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1274u;
        // 0x1a1278: 0x832021  addu        $a0, $a0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A1274u, 0x1A127Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1A127Cu;
label_1a127c:
    // 0x1a127c: 0x3c014180  lui         $at, 0x4180
    ctx->pc = 0x1a127cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16768 << 16));
label_1a1280:
    // 0x1a1280: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x1a1280u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_1a1284:
    // 0x1a1284: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x1a1284u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
label_1a1288:
    // 0x1a1288: 0x4be000ec  vsub.xyzw   $vf3, $vf0, $vf0
    ctx->pc = 0x1a1288u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[0], ctx->vu0_vf[0]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = PS2_VBLEND(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
label_1a128c:
    // 0x1a128c: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x1a128cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
label_1a1290:
    // 0x1a1290: 0x48a31000  qmtc2.ni    $v1, $vf2
    ctx->pc = 0x1a1290u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 3));
label_1a1294:
    // 0x1a1294: 0xdba10000  lqc2        $vf1, 0x0($sp)
    ctx->pc = 0x1a1294u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_1a1298:
    // 0x1a1298: 0x4a221840  vaddx.w     $vf1, $vf3, $vf2x
    ctx->pc = 0x1a1298u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[3], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_1a129c:
    // 0x1a129c: 0x48240800  qmfc2.ni    $a0, $vf1
    ctx->pc = 0x1a129cu;
    SET_GPR_VEC(ctx, 4, _mm_castps_si128(ctx->vu0_vf[1]));
label_1a12a0:
    // 0x1a12a0: 0xc07634a  jal         func_1D8D28
label_1a12a4:
    if (ctx->pc == 0x1A12A4u) {
        ctx->pc = 0x1A12A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A12A0u;
        // 0x1a12a4: 0xfba10000  sqc2        $vf1, 0x0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 0), _mm_castps_si128(ctx->vu0_vf[1]));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A12A8u;
        goto label_1a12a8;
    }
    ctx->pc = 0x1A12A0u;
    SET_GPR_U32(ctx, 31, 0x1A12A8u);
    ctx->pc = 0x1A12A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A12A0u;
    // 0x1a12a4: 0xfba10000  sqc2        $vf1, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), _mm_castps_si128(ctx->vu0_vf[1]));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D8D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D8D28u, 0x1A12A0u, 0x1A12A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A12A8u;
label_1a12a8:
    // 0x1a12a8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1a12a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1a12ac:
    // 0x1a12ac: 0x3e00008  jr          $ra
label_1a12b0:
    if (ctx->pc == 0x1A12B0u) {
        ctx->pc = 0x1A12B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A12ACu;
        // 0x1a12b0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A12B4u;
        goto label_1a12b4;
    }
    ctx->pc = 0x1A12ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A12B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A12ACu;
        // 0x1a12b0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A12ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A12B4u;
label_1a12b4:
    // 0x1a12b4: 0x0  nop
    ctx->pc = 0x1a12b4u;
    // NOP
    ctx->pc = 0x1a12b8u;
}
