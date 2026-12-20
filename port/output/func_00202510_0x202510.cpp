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

// Function: func_00202510
// Address: 0x202510 - 0x2025a8
void func_00202510_0x202510(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00202510_0x202510");
#endif

    switch (ctx->pc) {
        case 0x202524u: goto label_202524;
        case 0x202588u: goto label_202588;
        default: break;
    }

    ctx->pc = 0x202510u;

    // 0x202510: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x202510u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x202514: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x202514u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x202518: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x202518u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x20251c: 0xc08235e  jal         func_208D78
    ctx->pc = 0x20251Cu;
    SET_GPR_U32(ctx, 31, 0x202524u);
    ctx->pc = 0x202520u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20251Cu;
    // 0x202520: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x208D78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208D78u, 0x20251Cu, 0x202524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x202524u;
label_202524:
    // 0x202524: 0x260301c0  addiu       $v1, $s0, 0x1C0
    ctx->pc = 0x202524u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 448));
    // 0x202528: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x202528u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x20252c: 0xa0620005  sb          $v0, 0x5($v1)
    ctx->pc = 0x20252cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 5), (uint8_t)GPR_U32(ctx, 2));
    // 0x202530: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x202530u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x202534: 0xa0600006  sb          $zero, 0x6($v1)
    ctx->pc = 0x202534u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 6), (uint8_t)GPR_U32(ctx, 0));
    // 0x202538: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x202538u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x20253c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x20253cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x202540: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x202540u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x202544: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x202544u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x202548: 0xae000020  sw          $zero, 0x20($s0)
    ctx->pc = 0x202548u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 0));
    // 0x20254c: 0xae000024  sw          $zero, 0x24($s0)
    ctx->pc = 0x20254cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 0));
    // 0x202550: 0xae000028  sw          $zero, 0x28($s0)
    ctx->pc = 0x202550u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 0));
    // 0x202554: 0xae000034  sw          $zero, 0x34($s0)
    ctx->pc = 0x202554u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 0));
    // 0x202558: 0xae000064  sw          $zero, 0x64($s0)
    ctx->pc = 0x202558u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 100), GPR_U32(ctx, 0));
    // 0x20255c: 0xfe000068  sd          $zero, 0x68($s0)
    ctx->pc = 0x20255cu;
    WRITE64(ADD32(GPR_U32(ctx, 16), 104), GPR_U64(ctx, 0));
    // 0x202560: 0xfe000070  sd          $zero, 0x70($s0)
    ctx->pc = 0x202560u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 112), GPR_U64(ctx, 0));
    // 0x202564: 0xae000080  sw          $zero, 0x80($s0)
    ctx->pc = 0x202564u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 128), GPR_U32(ctx, 0));
    // 0x202568: 0xae000084  sw          $zero, 0x84($s0)
    ctx->pc = 0x202568u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 132), GPR_U32(ctx, 0));
    // 0x20256c: 0xae0001b4  sw          $zero, 0x1B4($s0)
    ctx->pc = 0x20256cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 436), GPR_U32(ctx, 0));
    // 0x202570: 0xae0001b8  sw          $zero, 0x1B8($s0)
    ctx->pc = 0x202570u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 440), GPR_U32(ctx, 0));
    // 0x202574: 0xe600002c  swc1        $f0, 0x2C($s0)
    ctx->pc = 0x202574u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 44), bits); }
    // 0x202578: 0xae020050  sw          $v0, 0x50($s0)
    ctx->pc = 0x202578u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 80), GPR_U32(ctx, 2));
    // 0x20257c: 0xae020098  sw          $v0, 0x98($s0)
    ctx->pc = 0x20257cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 152), GPR_U32(ctx, 2));
    // 0x202580: 0xc082436  jal         func_2090D8
    ctx->pc = 0x202580u;
    SET_GPR_U32(ctx, 31, 0x202588u);
    ctx->pc = 0x202584u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x202580u;
    // 0x202584: 0xe6000030  swc1        $f0, 0x30($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 48), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x2090D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2090D8u, 0x202580u, 0x202588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x202588u;
label_202588:
    // 0x202588: 0x4be0006c  vsub.xyzw   $vf1, $vf0, $vf0
    ctx->pc = 0x202588u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[0], ctx->vu0_vf[0]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x20258c: 0xfa010010  sqc2        $vf1, 0x10($s0)
    ctx->pc = 0x20258cu;
    WRITE128(ADD32(GPR_U32(ctx, 16), 16), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x202590: 0xfa010000  sqc2        $vf1, 0x0($s0)
    ctx->pc = 0x202590u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 0), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x202594: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x202594u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x202598: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x202598u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x20259c: 0x3e00008  jr          $ra
    ctx->pc = 0x20259Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2025A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20259Cu;
        // 0x2025a0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20259Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2025A4u;
    // 0x2025a4: 0x0  nop
    ctx->pc = 0x2025a4u;
    // NOP
    ctx->pc = 0x2025a8u;
}
