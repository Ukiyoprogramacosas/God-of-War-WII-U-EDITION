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

// Function: func_00211530
// Address: 0x211530 - 0x2117f8
void func_00211530_0x211530(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00211530_0x211530");
#endif

    switch (ctx->pc) {
        case 0x21155cu: goto label_21155c;
        case 0x21161cu: goto label_21161c;
        case 0x211734u: goto label_211734;
        case 0x2117a8u: goto label_2117a8;
        case 0x2117b4u: goto label_2117b4;
        case 0x2117d0u: goto label_2117d0;
        case 0x2117e0u: goto label_2117e0;
        default: break;
    }

    ctx->pc = 0x211530u;

    // 0x211530: 0x27bdfe90  addiu       $sp, $sp, -0x170
    ctx->pc = 0x211530u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966928));
    // 0x211534: 0x7fb00150  sq          $s0, 0x150($sp)
    ctx->pc = 0x211534u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 16));
    // 0x211538: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x211538u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21153c: 0xffbf0130  sd          $ra, 0x130($sp)
    ctx->pc = 0x21153cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 304), GPR_U64(ctx, 31));
    // 0x211540: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x211540u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x211544: 0xe7b40160  swc1        $f20, 0x160($sp)
    ctx->pc = 0x211544u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 352), bits); }
    // 0x211548: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x211548u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21154c: 0x7fb10140  sq          $s1, 0x140($sp)
    ctx->pc = 0x21154cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 17));
    // 0x211550: 0x8e110000  lw          $s1, 0x0($s0)
    ctx->pc = 0x211550u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x211554: 0xc06d16c  jal         func_1B45B0
    ctx->pc = 0x211554u;
    SET_GPR_U32(ctx, 31, 0x21155Cu);
    ctx->pc = 0x211558u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x211554u;
    // 0x211558: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B45B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B45B0u, 0x211554u, 0x21155Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21155Cu;
label_21155c:
    // 0x21155c: 0x504000a1  beql        $v0, $zero, . + 4 + (0xA1 << 2)
    ctx->pc = 0x21155Cu;
    {
        const bool branch_taken_0x21155c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x21155c) {
            ctx->pc = 0x211560u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21155Cu;
            // 0x211560: 0x7bb00150  lq          $s0, 0x150($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 336)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2117E4u;
            goto label_2117e4;
        }
    }
    ctx->pc = 0x211564u;
    // 0x211564: 0x86030264  lh          $v1, 0x264($s0)
    ctx->pc = 0x211564u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 612)));
    // 0x211568: 0x2c620009  sltiu       $v0, $v1, 0x9
    ctx->pc = 0x211568u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
    // 0x21156c: 0x1040009c  beqz        $v0, . + 4 + (0x9C << 2)
    ctx->pc = 0x21156Cu;
    {
        const bool branch_taken_0x21156c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x211570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21156Cu;
        // 0x211570: 0x3c02002b  lui         $v0, 0x2B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)43 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21156c) {
            ctx->pc = 0x2117E0u;
            goto label_2117e0;
        }
    }
    ctx->pc = 0x211574u;
    // 0x211574: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x211574u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x211578: 0x24427d70  addiu       $v0, $v0, 0x7D70
    ctx->pc = 0x211578u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 32112));
    // 0x21157c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x21157cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x211580: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x211580u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x211584: 0x400008  jr          $v0
    ctx->pc = 0x211584u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x21158Cu: goto label_21158c;
            case 0x211740u: goto label_211740;
            case 0x21176Cu: goto label_21176c;
            case 0x2117BCu: goto label_2117bc;
            case 0x2117E0u: goto label_2117e0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x211584u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x21158Cu;
label_21158c:
    // 0x21158c: 0xc7a10008  lwc1        $f1, 0x8($sp)
    ctx->pc = 0x21158cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x211590: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x211590u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x211594: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x211594u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x211598: 0x3c073f80  lui         $a3, 0x3F80
    ctx->pc = 0x211598u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)16256 << 16));
    // 0x21159c: 0x8fa60000  lw          $a2, 0x0($sp)
    ctx->pc = 0x21159cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2115a0: 0x70461b89  pcpyld      $v1, $v0, $a2
    ctx->pc = 0x2115a0u;
    SET_GPR_VEC(ctx, 3, PS2_PCPYLD(GPR_VEC(ctx, 2), GPR_VEC(ctx, 6)));
    // 0x2115a4: 0x44080800  mfc1        $t0, $f1
    ctx->pc = 0x2115a4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 8, bits); }
    // 0x2115a8: 0x70e81389  pcpyld      $v0, $a3, $t0
    ctx->pc = 0x2115a8u;
    SET_GPR_VEC(ctx, 2, PS2_PCPYLD(GPR_VEC(ctx, 7), GPR_VEC(ctx, 8)));
    // 0x2115ac: 0x704314c8  ppacw       $v0, $v0, $v1
    ctx->pc = 0x2115acu;
    SET_GPR_VEC(ctx, 2, PS2_PPACW(GPR_VEC(ctx, 2), GPR_VEC(ctx, 3)));
    // 0x2115b0: 0x7fa20010  sq          $v0, 0x10($sp)
    ctx->pc = 0x2115b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 2));
    // 0x2115b4: 0x7fa200d0  sq          $v0, 0xD0($sp)
    ctx->pc = 0x2115b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 2));
    // 0x2115b8: 0x7e020110  sq          $v0, 0x110($s0)
    ctx->pc = 0x2115b8u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 272), GPR_VEC(ctx, 2));
    // 0x2115bc: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x2115bcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x2115c0: 0x48a30800  qmtc2.ni    $v1, $vf1
    ctx->pc = 0x2115c0u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 3));
    // 0x2115c4: 0x4be000ac  vsub.xyzw   $vf2, $vf0, $vf0
    ctx->pc = 0x2115c4u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[0], ctx->vu0_vf[0]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = PS2_VBLEND(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x2115c8: 0x4a811080  vaddx.y     $vf2, $vf2, $vf1x
    ctx->pc = 0x2115c8u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(0, 0, -1, 0); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x2115cc: 0xda010130  lqc2        $vf1, 0x130($s0)
    ctx->pc = 0x2115ccu;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 16), 304)));
    // 0x2115d0: 0x4be11099  vmuly.xyzw  $vf2, $vf2, $vf1y
    ctx->pc = 0x2115d0u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x2115d4: 0x48a20800  qmtc2.ni    $v0, $vf1
    ctx->pc = 0x2115d4u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 2));
    // 0x2115d8: 0x4be208ac  vsub.xyzw   $vf2, $vf1, $vf2
    ctx->pc = 0x2115d8u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[1], ctx->vu0_vf[2]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = PS2_VBLEND(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x2115dc: 0x97a2000c  lhu         $v0, 0xC($sp)
    ctx->pc = 0x2115dcu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x2115e0: 0x3c014049  lui         $at, 0x4049
    ctx->pc = 0x2115e0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16457 << 16));
    // 0x2115e4: 0x34210fdb  ori         $at, $at, 0xFDB
    ctx->pc = 0x2115e4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)4059);
    // 0x2115e8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x2115e8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2115ec: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x2115ecu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x2115f0: 0x3c0146ff  lui         $at, 0x46FF
    ctx->pc = 0x2115f0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)18175 << 16));
    // 0x2115f4: 0x3421fe00  ori         $at, $at, 0xFE00
    ctx->pc = 0x2115f4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)65024);
    // 0x2115f8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x2115f8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2115fc: 0x21403  sra         $v0, $v0, 16
    ctx->pc = 0x2115fcu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 16));
    // 0x211600: 0x27a400e0  addiu       $a0, $sp, 0xE0
    ctx->pc = 0x211600u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x211604: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x211604u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x211608: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x211608u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x21160c: 0x46016302  mul.s       $f12, $f12, $f1
    ctx->pc = 0x21160cu;
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[1]);
    // 0x211610: 0x46006303  div.s       $f12, $f12, $f0
    ctx->pc = 0x211610u;
    ctx->f[12] = ps2FpuDivide(ctx->fcr31, ctx->f[12], ctx->f[0]);
    // 0x211614: 0xc060ee2  jal         func_183B88
    ctx->pc = 0x211614u;
    SET_GPR_U32(ctx, 31, 0x21161Cu);
    ctx->pc = 0x211618u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x211614u;
    // 0x211618: 0xfba20120  sqc2        $vf2, 0x120($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), _mm_castps_si128(ctx->vu0_vf[2]));
    ctx->in_delay_slot = false;
    ctx->pc = 0x183B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x183B88u, 0x211614u, 0x21161Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21161Cu;
label_21161c:
    // 0x21161c: 0x46000047  neg.s       $f1, $f0
    ctx->pc = 0x21161cu;
    ctx->f[1] = FPU_NEG_S(ctx->f[0]);
    // 0x211620: 0x8fa500e0  lw          $a1, 0xE0($sp)
    ctx->pc = 0x211620u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x211624: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x211624u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x211628: 0x70c51389  pcpyld      $v0, $a2, $a1
    ctx->pc = 0x211628u;
    SET_GPR_VEC(ctx, 2, PS2_PCPYLD(GPR_VEC(ctx, 6), GPR_VEC(ctx, 5)));
    // 0x21162c: 0x44070800  mfc1        $a3, $f1
    ctx->pc = 0x21162cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 7, bits); }
    // 0x211630: 0x70c73389  pcpyld      $a2, $a2, $a3
    ctx->pc = 0x211630u;
    SET_GPR_VEC(ctx, 6, PS2_PCPYLD(GPR_VEC(ctx, 6), GPR_VEC(ctx, 7)));
    // 0x211634: 0x70c234c8  ppacw       $a2, $a2, $v0
    ctx->pc = 0x211634u;
    SET_GPR_VEC(ctx, 6, PS2_PPACW(GPR_VEC(ctx, 6), GPR_VEC(ctx, 2)));
    // 0x211638: 0x7fa60060  sq          $a2, 0x60($sp)
    ctx->pc = 0x211638u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 6));
    // 0x21163c: 0x7fa600f0  sq          $a2, 0xF0($sp)
    ctx->pc = 0x21163cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 6));
    // 0x211640: 0x7fa60020  sq          $a2, 0x20($sp)
    ctx->pc = 0x211640u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 6));
    // 0x211644: 0x3c043f80  lui         $a0, 0x3F80
    ctx->pc = 0x211644u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16256 << 16));
    // 0x211648: 0x24070000  addiu       $a3, $zero, 0x0
    ctx->pc = 0x211648u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 0));
    // 0x21164c: 0x70871389  pcpyld      $v0, $a0, $a3
    ctx->pc = 0x21164cu;
    SET_GPR_VEC(ctx, 2, PS2_PCPYLD(GPR_VEC(ctx, 4), GPR_VEC(ctx, 7)));
    // 0x211650: 0x24040000  addiu       $a0, $zero, 0x0
    ctx->pc = 0x211650u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 0));
    // 0x211654: 0x24070000  addiu       $a3, $zero, 0x0
    ctx->pc = 0x211654u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 0));
    // 0x211658: 0x70871b89  pcpyld      $v1, $a0, $a3
    ctx->pc = 0x211658u;
    SET_GPR_VEC(ctx, 3, PS2_PCPYLD(GPR_VEC(ctx, 4), GPR_VEC(ctx, 7)));
    // 0x21165c: 0x70621cc8  ppacw       $v1, $v1, $v0
    ctx->pc = 0x21165cu;
    SET_GPR_VEC(ctx, 3, PS2_PPACW(GPR_VEC(ctx, 3), GPR_VEC(ctx, 2)));
    // 0x211660: 0x7fa30070  sq          $v1, 0x70($sp)
    ctx->pc = 0x211660u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 3));
    // 0x211664: 0x7fa30100  sq          $v1, 0x100($sp)
    ctx->pc = 0x211664u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 3));
    // 0x211668: 0x7fa30030  sq          $v1, 0x30($sp)
    ctx->pc = 0x211668u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 3));
    // 0x21166c: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x21166cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x211670: 0x440a0000  mfc1        $t2, $f0
    ctx->pc = 0x211670u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 10, bits); }
    // 0x211674: 0x712a2389  pcpyld      $a0, $t1, $t2
    ctx->pc = 0x211674u;
    SET_GPR_VEC(ctx, 4, PS2_PCPYLD(GPR_VEC(ctx, 9), GPR_VEC(ctx, 10)));
    // 0x211678: 0x7e0300a0  sq          $v1, 0xA0($s0)
    ctx->pc = 0x211678u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 160), GPR_VEC(ctx, 3));
    // 0x21167c: 0x71251389  pcpyld      $v0, $t1, $a1
    ctx->pc = 0x21167cu;
    SET_GPR_VEC(ctx, 2, PS2_PCPYLD(GPR_VEC(ctx, 9), GPR_VEC(ctx, 5)));
    // 0x211680: 0x704414c8  ppacw       $v0, $v0, $a0
    ctx->pc = 0x211680u;
    SET_GPR_VEC(ctx, 2, PS2_PPACW(GPR_VEC(ctx, 2), GPR_VEC(ctx, 4)));
    // 0x211684: 0x3c09002a  lui         $t1, 0x2A
    ctx->pc = 0x211684u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)42 << 16));
    // 0x211688: 0xdba20120  lqc2        $vf2, 0x120($sp)
    ctx->pc = 0x211688u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x21168c: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x21168cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x211690: 0x7e0200b0  sq          $v0, 0xB0($s0)
    ctx->pc = 0x211690u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 176), GPR_VEC(ctx, 2));
    // 0x211694: 0x26280020  addiu       $t0, $s1, 0x20
    ctx->pc = 0x211694u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 17), 32));
    // 0x211698: 0xdd27bdf8  ld          $a3, -0x4208($t1)
    ctx->pc = 0x211698u;
    SET_GPR_U64(ctx, 7, FAST_READ64(0x29BDF8u));
    // 0x21169c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x21169cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2116a0: 0xfa0200c0  sqc2        $vf2, 0xC0($s0)
    ctx->pc = 0x2116a0u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 192), _mm_castps_si128(ctx->vu0_vf[2]));
    // 0x2116a4: 0x24850050  addiu       $a1, $a0, 0x50
    ctx->pc = 0x2116a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 80));
    // 0x2116a8: 0x7fa20040  sq          $v0, 0x40($sp)
    ctx->pc = 0x2116a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 2));
    // 0x2116ac: 0x64e70001  daddiu      $a3, $a3, 0x1
    ctx->pc = 0x2116acu;
    SET_GPR_S64(ctx, 7, (int64_t)GPR_S64(ctx, 7) + (int64_t)(int32_t)1);
    // 0x2116b0: 0xfba20050  sqc2        $vf2, 0x50($sp)
    ctx->pc = 0x2116b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), _mm_castps_si128(ctx->vu0_vf[2]));
    // 0x2116b4: 0x7e060050  sq          $a2, 0x50($s0)
    ctx->pc = 0x2116b4u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 80), GPR_VEC(ctx, 6));
    // 0x2116b8: 0x7e030060  sq          $v1, 0x60($s0)
    ctx->pc = 0x2116b8u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 96), GPR_VEC(ctx, 3));
    // 0x2116bc: 0x7e020070  sq          $v0, 0x70($s0)
    ctx->pc = 0x2116bcu;
    WRITE128(ADD32(GPR_U32(ctx, 16), 112), GPR_VEC(ctx, 2));
    // 0x2116c0: 0xfa020080  sqc2        $vf2, 0x80($s0)
    ctx->pc = 0x2116c0u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 128), _mm_castps_si128(ctx->vu0_vf[2]));
    // 0x2116c4: 0x7e060090  sq          $a2, 0x90($s0)
    ctx->pc = 0x2116c4u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 144), GPR_VEC(ctx, 6));
    // 0x2116c8: 0x7fa20110  sq          $v0, 0x110($sp)
    ctx->pc = 0x2116c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 2));
    // 0x2116cc: 0x7fa20080  sq          $v0, 0x80($sp)
    ctx->pc = 0x2116ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 2));
    // 0x2116d0: 0x7e260020  sq          $a2, 0x20($s1)
    ctx->pc = 0x2116d0u;
    WRITE128(ADD32(GPR_U32(ctx, 17), 32), GPR_VEC(ctx, 6));
    // 0x2116d4: 0x86230060  lh          $v1, 0x60($s1)
    ctx->pc = 0x2116d4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 96)));
    // 0x2116d8: 0x7ba20030  lq          $v0, 0x30($sp)
    ctx->pc = 0x2116d8u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2116dc: 0x31827  nor         $v1, $zero, $v1
    ctx->pc = 0x2116dcu;
    SET_GPR_U64(ctx, 3, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 3)));
    // 0x2116e0: 0x7e220030  sq          $v0, 0x30($s1)
    ctx->pc = 0x2116e0u;
    WRITE128(ADD32(GPR_U32(ctx, 17), 48), GPR_VEC(ctx, 2));
    // 0x2116e4: 0xe3500a  movz        $t2, $a3, $v1
    ctx->pc = 0x2116e4u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 10, GPR_VEC(ctx, 7));
    // 0x2116e8: 0x140182d  daddu       $v1, $t2, $zero
    ctx->pc = 0x2116e8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2116ec: 0x7ba20040  lq          $v0, 0x40($sp)
    ctx->pc = 0x2116ecu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2116f0: 0x7e220040  sq          $v0, 0x40($s1)
    ctx->pc = 0x2116f0u;
    WRITE128(ADD32(GPR_U32(ctx, 17), 64), GPR_VEC(ctx, 2));
    // 0x2116f4: 0x7ba20050  lq          $v0, 0x50($sp)
    ctx->pc = 0x2116f4u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2116f8: 0x7e220050  sq          $v0, 0x50($s1)
    ctx->pc = 0x2116f8u;
    WRITE128(ADD32(GPR_U32(ctx, 17), 80), GPR_VEC(ctx, 2));
    // 0x2116fc: 0xfd27bdf8  sd          $a3, -0x4208($t1)
    ctx->pc = 0x2116fcu;
    WRITE64(ADD32(GPR_U32(ctx, 9), 4294950392), GPR_U64(ctx, 7));
    // 0x211700: 0xfe230068  sd          $v1, 0x68($s1)
    ctx->pc = 0x211700u;
    WRITE64(ADD32(GPR_U32(ctx, 17), 104), GPR_U64(ctx, 3));
    // 0x211704: 0x7fa60090  sq          $a2, 0x90($sp)
    ctx->pc = 0x211704u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 6));
    // 0x211708: 0x79070010  lq          $a3, 0x10($t0)
    ctx->pc = 0x211708u;
    SET_GPR_VEC(ctx, 7, READ128(ADD32(GPR_U32(ctx, 8), 16)));
    // 0x21170c: 0x7fa700a0  sq          $a3, 0xA0($sp)
    ctx->pc = 0x21170cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 7));
    // 0x211710: 0x79020020  lq          $v0, 0x20($t0)
    ctx->pc = 0x211710u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 8), 32)));
    // 0x211714: 0x7fa200b0  sq          $v0, 0xB0($sp)
    ctx->pc = 0x211714u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 2));
    // 0x211718: 0x79030030  lq          $v1, 0x30($t0)
    ctx->pc = 0x211718u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 8), 48)));
    // 0x21171c: 0x7e060010  sq          $a2, 0x10($s0)
    ctx->pc = 0x21171cu;
    WRITE128(ADD32(GPR_U32(ctx, 16), 16), GPR_VEC(ctx, 6));
    // 0x211720: 0x7e070020  sq          $a3, 0x20($s0)
    ctx->pc = 0x211720u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 32), GPR_VEC(ctx, 7));
    // 0x211724: 0x7e020030  sq          $v0, 0x30($s0)
    ctx->pc = 0x211724u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 48), GPR_VEC(ctx, 2));
    // 0x211728: 0x7fa300c0  sq          $v1, 0xC0($sp)
    ctx->pc = 0x211728u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 3));
    // 0x21172c: 0xc077f80  jal         func_1DFE00
    ctx->pc = 0x21172Cu;
    SET_GPR_U32(ctx, 31, 0x211734u);
    ctx->pc = 0x211730u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21172Cu;
    // 0x211730: 0x7e030040  sq          $v1, 0x40($s0) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 16), 64), GPR_VEC(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DFE00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DFE00u, 0x21172Cu, 0x211734u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x211734u;
label_211734:
    // 0x211734: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x211734u;
    {
        const bool branch_taken_0x211734 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x211738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211734u;
        // 0x211738: 0x7bb00150  lq          $s0, 0x150($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 336)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x211734) {
            ctx->pc = 0x2117E4u;
            goto label_2117e4;
        }
    }
    ctx->pc = 0x21173Cu;
    // 0x21173c: 0x0  nop
    ctx->pc = 0x21173cu;
    // NOP
label_211740:
    // 0x211740: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x211740u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x211744: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x211744u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x211748: 0x46140032  c.eq.s      $f0, $f20
    ctx->pc = 0x211748u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x21174c: 0x0  nop
    ctx->pc = 0x21174cu;
    // NOP
    // 0x211750: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x211750u;
    {
        const bool branch_taken_0x211750 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x211754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211750u;
        // 0x211754: 0x2403efff  addiu       $v1, $zero, -0x1001 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294963199));
        ctx->in_delay_slot = false;
        if (branch_taken_0x211750) {
            ctx->pc = 0x211760u;
            goto label_211760;
        }
    }
    ctx->pc = 0x211758u;
    // 0x211758: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x211758u;
    {
        const bool branch_taken_0x211758 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21175Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211758u;
        // 0x21175c: 0x8e2200f4  lw          $v0, 0xF4($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 244)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x211758) {
            ctx->pc = 0x211790u;
            goto label_211790;
        }
    }
    ctx->pc = 0x211760u;
label_211760:
    // 0x211760: 0x8e04026c  lw          $a0, 0x26C($s0)
    ctx->pc = 0x211760u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 620)));
    // 0x211764: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x211764u;
    {
        const bool branch_taken_0x211764 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x211768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211764u;
        // 0x211768: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x211764) {
            ctx->pc = 0x2117A0u;
            goto label_2117a0;
        }
    }
    ctx->pc = 0x21176Cu;
label_21176c:
    // 0x21176c: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x21176cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x211770: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x211770u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x211774: 0x46140032  c.eq.s      $f0, $f20
    ctx->pc = 0x211774u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x211778: 0x0  nop
    ctx->pc = 0x211778u;
    // NOP
    // 0x21177c: 0x45020019  bc1fl       . + 4 + (0x19 << 2)
    ctx->pc = 0x21177Cu;
    {
        const bool branch_taken_0x21177c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x21177c) {
            ctx->pc = 0x211780u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21177Cu;
            // 0x211780: 0x7bb00150  lq          $s0, 0x150($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 336)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2117E4u;
            goto label_2117e4;
        }
    }
    ctx->pc = 0x211784u;
    // 0x211784: 0x8e2200f4  lw          $v0, 0xF4($s1)
    ctx->pc = 0x211784u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 244)));
    // 0x211788: 0x3c03fffc  lui         $v1, 0xFFFC
    ctx->pc = 0x211788u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65532 << 16));
    // 0x21178c: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x21178cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
label_211790:
    // 0x211790: 0x8e04026c  lw          $a0, 0x26C($s0)
    ctx->pc = 0x211790u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 620)));
    // 0x211794: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x211794u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x211798: 0xc60c0274  lwc1        $f12, 0x274($s0)
    ctx->pc = 0x211798u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 628)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x21179c: 0xae2200f4  sw          $v0, 0xF4($s1)
    ctx->pc = 0x21179cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 244), GPR_U32(ctx, 2));
label_2117a0:
    // 0x2117a0: 0xc04015e  jal         func_100578
    ctx->pc = 0x2117A0u;
    SET_GPR_U32(ctx, 31, 0x2117A8u);
    ctx->pc = 0x100578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x100578u, 0x2117A0u, 0x2117A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2117A8u;
label_2117a8:
    // 0x2117a8: 0x8e04026c  lw          $a0, 0x26C($s0)
    ctx->pc = 0x2117a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 620)));
    // 0x2117ac: 0xc040622  jal         func_101888
    ctx->pc = 0x2117ACu;
    SET_GPR_U32(ctx, 31, 0x2117B4u);
    ctx->pc = 0x2117B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2117ACu;
    // 0x2117b0: 0xe494003c  swc1        $f20, 0x3C($a0) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 60), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x101888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101888u, 0x2117ACu, 0x2117B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2117B4u;
label_2117b4:
    // 0x2117b4: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x2117B4u;
    {
        const bool branch_taken_0x2117b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2117B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2117B4u;
        // 0x2117b8: 0x7bb00150  lq          $s0, 0x150($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 336)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2117b4) {
            ctx->pc = 0x2117E4u;
            goto label_2117e4;
        }
    }
    ctx->pc = 0x2117BCu;
label_2117bc:
    // 0x2117bc: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x2117bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2117c0: 0x8e04026c  lw          $a0, 0x26C($s0)
    ctx->pc = 0x2117c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 620)));
    // 0x2117c4: 0xc7ac0000  lwc1        $f12, 0x0($sp)
    ctx->pc = 0x2117c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x2117c8: 0xc04015e  jal         func_100578
    ctx->pc = 0x2117C8u;
    SET_GPR_U32(ctx, 31, 0x2117D0u);
    ctx->pc = 0x2117CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2117C8u;
    // 0x2117cc: 0xe6000278  swc1        $f0, 0x278($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 632), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x100578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x100578u, 0x2117C8u, 0x2117D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2117D0u;
label_2117d0:
    // 0x2117d0: 0x8e02026c  lw          $v0, 0x26C($s0)
    ctx->pc = 0x2117d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 620)));
    // 0x2117d4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2117d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2117d8: 0xc040622  jal         func_101888
    ctx->pc = 0x2117D8u;
    SET_GPR_U32(ctx, 31, 0x2117E0u);
    ctx->pc = 0x2117DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2117D8u;
    // 0x2117dc: 0xac40003c  sw          $zero, 0x3C($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 60), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101888u, 0x2117D8u, 0x2117E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2117E0u;
label_2117e0:
    // 0x2117e0: 0x7bb00150  lq          $s0, 0x150($sp)
    ctx->pc = 0x2117e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 336)));
label_2117e4:
    // 0x2117e4: 0x7bb10140  lq          $s1, 0x140($sp)
    ctx->pc = 0x2117e4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x2117e8: 0xdfbf0130  ld          $ra, 0x130($sp)
    ctx->pc = 0x2117e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x2117ec: 0xc7b40160  lwc1        $f20, 0x160($sp)
    ctx->pc = 0x2117ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 352)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x2117f0: 0x3e00008  jr          $ra
    ctx->pc = 0x2117F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2117F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2117F0u;
        // 0x2117f4: 0x27bd0170  addiu       $sp, $sp, 0x170 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2117F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2117F8u;
}
