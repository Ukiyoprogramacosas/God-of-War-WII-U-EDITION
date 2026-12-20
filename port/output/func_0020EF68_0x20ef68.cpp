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

// Function: func_0020EF68
// Address: 0x20ef68 - 0x20eff8
void func_0020EF68_0x20ef68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0020EF68_0x20ef68");
#endif

    switch (ctx->pc) {
        case 0x20ef68u: goto label_20ef68;
        case 0x20ef6cu: goto label_20ef6c;
        case 0x20ef70u: goto label_20ef70;
        case 0x20ef74u: goto label_20ef74;
        case 0x20ef78u: goto label_20ef78;
        case 0x20ef7cu: goto label_20ef7c;
        case 0x20ef80u: goto label_20ef80;
        case 0x20ef84u: goto label_20ef84;
        case 0x20ef88u: goto label_20ef88;
        case 0x20ef8cu: goto label_20ef8c;
        case 0x20ef90u: goto label_20ef90;
        case 0x20ef94u: goto label_20ef94;
        case 0x20ef98u: goto label_20ef98;
        case 0x20ef9cu: goto label_20ef9c;
        case 0x20efa0u: goto label_20efa0;
        case 0x20efa4u: goto label_20efa4;
        case 0x20efa8u: goto label_20efa8;
        case 0x20efacu: goto label_20efac;
        case 0x20efb0u: goto label_20efb0;
        case 0x20efb4u: goto label_20efb4;
        case 0x20efb8u: goto label_20efb8;
        case 0x20efbcu: goto label_20efbc;
        case 0x20efc0u: goto label_20efc0;
        case 0x20efc4u: goto label_20efc4;
        case 0x20efc8u: goto label_20efc8;
        case 0x20efccu: goto label_20efcc;
        case 0x20efd0u: goto label_20efd0;
        case 0x20efd4u: goto label_20efd4;
        case 0x20efd8u: goto label_20efd8;
        case 0x20efdcu: goto label_20efdc;
        case 0x20efe0u: goto label_20efe0;
        case 0x20efe4u: goto label_20efe4;
        case 0x20efe8u: goto label_20efe8;
        case 0x20efecu: goto label_20efec;
        case 0x20eff0u: goto label_20eff0;
        case 0x20eff4u: goto label_20eff4;
        default: break;
    }

    ctx->pc = 0x20ef68u;

label_20ef68:
    // 0x20ef68: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x20ef68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_20ef6c:
    // 0x20ef6c: 0x4be0006c  vsub.xyzw   $vf1, $vf0, $vf0
    ctx->pc = 0x20ef6cu;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[0], ctx->vu0_vf[0]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_20ef70:
    // 0x20ef70: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x20ef70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_20ef74:
    // 0x20ef74: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x20ef74u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_20ef78:
    // 0x20ef78: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x20ef78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_20ef7c:
    // 0x20ef7c: 0xe7b40030  swc1        $f20, 0x30($sp)
    ctx->pc = 0x20ef7cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
label_20ef80:
    // 0x20ef80: 0xc078452  jal         func_1E1148
label_20ef84:
    if (ctx->pc == 0x20EF84u) {
        ctx->pc = 0x20EF84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20EF80u;
        // 0x20ef84: 0xfba10000  sqc2        $vf1, 0x0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 0), _mm_castps_si128(ctx->vu0_vf[1]));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20EF88u;
        goto label_20ef88;
    }
    ctx->pc = 0x20EF80u;
    SET_GPR_U32(ctx, 31, 0x20EF88u);
    ctx->pc = 0x20EF84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20EF80u;
    // 0x20ef84: 0xfba10000  sqc2        $vf1, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), _mm_castps_si128(ctx->vu0_vf[1]));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E1148u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E1148u, 0x20EF80u, 0x20EF88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20EF88u;
label_20ef88:
    // 0x20ef88: 0xc083b96  jal         func_20EE58
label_20ef8c:
    if (ctx->pc == 0x20EF8Cu) {
        ctx->pc = 0x20EF8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20EF88u;
        // 0x20ef8c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20EF90u;
        goto label_20ef90;
    }
    ctx->pc = 0x20EF88u;
    SET_GPR_U32(ctx, 31, 0x20EF90u);
    ctx->pc = 0x20EF8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20EF88u;
    // 0x20ef8c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20EE58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20EE58u, 0x20EF88u, 0x20EF90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20EF90u;
label_20ef90:
    // 0x20ef90: 0xc083e64  jal         func_20F990
label_20ef94:
    if (ctx->pc == 0x20EF94u) {
        ctx->pc = 0x20EF94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20EF90u;
        // 0x20ef94: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20EF98u;
        goto label_20ef98;
    }
    ctx->pc = 0x20EF90u;
    SET_GPR_U32(ctx, 31, 0x20EF98u);
    ctx->pc = 0x20EF94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20EF90u;
    // 0x20ef94: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20F990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20F990u, 0x20EF90u, 0x20EF98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20EF98u;
label_20ef98:
    // 0x20ef98: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x20ef98u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_20ef9c:
    // 0x20ef9c: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x20ef9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_20efa0:
    // 0x20efa0: 0xc454c658  lwc1        $f20, -0x39A8($v0)
    ctx->pc = 0x20efa0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4294952536)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_20efa4:
    // 0x20efa4: 0x846400c8  lh          $a0, 0xC8($v1)
    ctx->pc = 0x20efa4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 200)));
label_20efa8:
    // 0x20efa8: 0x8c6200cc  lw          $v0, 0xCC($v1)
    ctx->pc = 0x20efa8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 204)));
label_20efac:
    // 0x20efac: 0x40f809  jalr        $v0
label_20efb0:
    if (ctx->pc == 0x20EFB0u) {
        ctx->pc = 0x20EFB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20EFACu;
        // 0x20efb0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20EFB4u;
        goto label_20efb4;
    }
    ctx->pc = 0x20EFACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x20EFB4u);
        ctx->pc = 0x20EFB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20EFACu;
        // 0x20efb0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20EFACu, 0x20EFB4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x20EFB4u;
label_20efb4:
    // 0x20efb4: 0x3c013e80  lui         $at, 0x3E80
    ctx->pc = 0x20efb4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16000 << 16));
label_20efb8:
    // 0x20efb8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x20efb8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_20efbc:
    // 0x20efbc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x20efbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_20efc0:
    // 0x20efc0: 0x3c013f40  lui         $at, 0x3F40
    ctx->pc = 0x20efc0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16192 << 16));
label_20efc4:
    // 0x20efc4: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x20efc4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_20efc8:
    // 0x20efc8: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x20efc8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
label_20efcc:
    // 0x20efcc: 0x7ba50000  lq          $a1, 0x0($sp)
    ctx->pc = 0x20efccu;
    SET_GPR_VEC(ctx, 5, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_20efd0:
    // 0x20efd0: 0xc601016c  lwc1        $f1, 0x16C($s0)
    ctx->pc = 0x20efd0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 364)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_20efd4:
    // 0x20efd4: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x20efd4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
label_20efd8:
    // 0x20efd8: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x20efd8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
label_20efdc:
    // 0x20efdc: 0xc0794f6  jal         func_1E53D8
label_20efe0:
    if (ctx->pc == 0x20EFE0u) {
        ctx->pc = 0x20EFE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20EFDCu;
        // 0x20efe0: 0x4600a302  mul.s       $f12, $f20, $f0 (Delay Slot)
        ctx->f[12] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x20EFE4u;
        goto label_20efe4;
    }
    ctx->pc = 0x20EFDCu;
    SET_GPR_U32(ctx, 31, 0x20EFE4u);
    ctx->pc = 0x20EFE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20EFDCu;
    // 0x20efe0: 0x4600a302  mul.s       $f12, $f20, $f0 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E53D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E53D8u, 0x20EFDCu, 0x20EFE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20EFE4u;
label_20efe4:
    // 0x20efe4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x20efe4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_20efe8:
    // 0x20efe8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x20efe8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_20efec:
    // 0x20efec: 0xc7b40030  lwc1        $f20, 0x30($sp)
    ctx->pc = 0x20efecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_20eff0:
    // 0x20eff0: 0x3e00008  jr          $ra
label_20eff4:
    if (ctx->pc == 0x20EFF4u) {
        ctx->pc = 0x20EFF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20EFF0u;
        // 0x20eff4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20EFF8u;
        goto label_fallthrough_0x20eff0;
    }
    ctx->pc = 0x20EFF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x20EFF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20EFF0u;
        // 0x20eff4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20EFF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x20eff0:
    ctx->pc = 0x20EFF8u;
}
