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

// Function: func_001CBC50
// Address: 0x1cbc50 - 0x1cbcb8
void func_001CBC50_0x1cbc50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001CBC50_0x1cbc50");
#endif

    switch (ctx->pc) {
        case 0x1cbc50u: goto label_1cbc50;
        case 0x1cbc54u: goto label_1cbc54;
        case 0x1cbc58u: goto label_1cbc58;
        case 0x1cbc5cu: goto label_1cbc5c;
        case 0x1cbc60u: goto label_1cbc60;
        case 0x1cbc64u: goto label_1cbc64;
        case 0x1cbc68u: goto label_1cbc68;
        case 0x1cbc6cu: goto label_1cbc6c;
        case 0x1cbc70u: goto label_1cbc70;
        case 0x1cbc74u: goto label_1cbc74;
        case 0x1cbc78u: goto label_1cbc78;
        case 0x1cbc7cu: goto label_1cbc7c;
        case 0x1cbc80u: goto label_1cbc80;
        case 0x1cbc84u: goto label_1cbc84;
        case 0x1cbc88u: goto label_1cbc88;
        case 0x1cbc8cu: goto label_1cbc8c;
        case 0x1cbc90u: goto label_1cbc90;
        case 0x1cbc94u: goto label_1cbc94;
        case 0x1cbc98u: goto label_1cbc98;
        case 0x1cbc9cu: goto label_1cbc9c;
        case 0x1cbca0u: goto label_1cbca0;
        case 0x1cbca4u: goto label_1cbca4;
        case 0x1cbca8u: goto label_1cbca8;
        case 0x1cbcacu: goto label_1cbcac;
        case 0x1cbcb0u: goto label_1cbcb0;
        case 0x1cbcb4u: goto label_1cbcb4;
        default: break;
    }

    ctx->pc = 0x1cbc50u;

label_1cbc50:
    // 0x1cbc50: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1cbc50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_1cbc54:
    // 0x1cbc54: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1cbc54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_1cbc58:
    // 0x1cbc58: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1cbc58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_1cbc5c:
    // 0x1cbc5c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1cbc5cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_1cbc60:
    // 0x1cbc60: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x1cbc60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_1cbc64:
    // 0x1cbc64: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x1cbc64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_1cbc68:
    // 0x1cbc68: 0x84440060  lh          $a0, 0x60($v0)
    ctx->pc = 0x1cbc68u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 96)));
label_1cbc6c:
    // 0x1cbc6c: 0x8c420064  lw          $v0, 0x64($v0)
    ctx->pc = 0x1cbc6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 100)));
label_1cbc70:
    // 0x1cbc70: 0x40f809  jalr        $v0
label_1cbc74:
    if (ctx->pc == 0x1CBC74u) {
        ctx->pc = 0x1CBC74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CBC70u;
        // 0x1cbc74: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CBC78u;
        goto label_1cbc78;
    }
    ctx->pc = 0x1CBC70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1CBC78u);
        ctx->pc = 0x1CBC74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CBC70u;
        // 0x1cbc74: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CBC70u, 0x1CBC78u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1CBC78u;
label_1cbc78:
    // 0x1cbc78: 0x44906000  mtc1        $s0, $f12
    ctx->pc = 0x1cbc78u;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_1cbc7c:
    // 0x1cbc7c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1cbc7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1cbc80:
    // 0x1cbc80: 0x4be0006c  vsub.xyzw   $vf1, $vf0, $vf0
    ctx->pc = 0x1cbc80u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[0], ctx->vu0_vf[0]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_1cbc84:
    // 0x1cbc84: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x1cbc84u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
label_1cbc88:
    // 0x1cbc88: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x1cbc88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_1cbc8c:
    // 0x1cbc8c: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x1cbc8cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_1cbc90:
    // 0x1cbc90: 0x2407ffff  addiu       $a3, $zero, -0x1
    ctx->pc = 0x1cbc90u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_1cbc94:
    // 0x1cbc94: 0x48280800  qmfc2.ni    $t0, $vf1
    ctx->pc = 0x1cbc94u;
    SET_GPR_VEC(ctx, 8, _mm_castps_si128(ctx->vu0_vf[1]));
label_1cbc98:
    // 0x1cbc98: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x1cbc98u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1cbc9c:
    // 0x1cbc9c: 0xc080eba  jal         func_203AE8
label_1cbca0:
    if (ctx->pc == 0x1CBCA0u) {
        ctx->pc = 0x1CBCA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CBC9Cu;
        // 0x1cbca0: 0x240a0007  addiu       $t2, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CBCA4u;
        goto label_1cbca4;
    }
    ctx->pc = 0x1CBC9Cu;
    SET_GPR_U32(ctx, 31, 0x1CBCA4u);
    ctx->pc = 0x1CBCA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CBC9Cu;
    // 0x1cbca0: 0x240a0007  addiu       $t2, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x203AE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x203AE8u, 0x1CBC9Cu, 0x1CBCA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CBCA4u;
label_1cbca4:
    // 0x1cbca4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1cbca4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_1cbca8:
    // 0x1cbca8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1cbca8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1cbcac:
    // 0x1cbcac: 0x3e00008  jr          $ra
label_1cbcb0:
    if (ctx->pc == 0x1CBCB0u) {
        ctx->pc = 0x1CBCB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CBCACu;
        // 0x1cbcb0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CBCB4u;
        goto label_1cbcb4;
    }
    ctx->pc = 0x1CBCACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1CBCB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CBCACu;
        // 0x1cbcb0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CBCACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CBCB4u;
label_1cbcb4:
    // 0x1cbcb4: 0x0  nop
    ctx->pc = 0x1cbcb4u;
    // NOP
    ctx->pc = 0x1cbcb8u;
}
