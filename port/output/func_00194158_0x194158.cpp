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

// Function: func_00194158
// Address: 0x194158 - 0x1941f0
void func_00194158_0x194158(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00194158_0x194158");
#endif

    switch (ctx->pc) {
        case 0x194194u: goto label_194194;
        case 0x19419cu: goto label_19419c;
        case 0x1941b4u: goto label_1941b4;
        case 0x1941d0u: goto label_1941d0;
        case 0x1941e0u: goto label_1941e0;
        default: break;
    }

    ctx->pc = 0x194158u;

    // 0x194158: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x194158u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
    // 0x19415c: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x19415cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x194160: 0x8c62c944  lw          $v0, -0x36BC($v1)
    ctx->pc = 0x194160u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x29C944u));
    // 0x194164: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x194164u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x194168: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x194168u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x19416c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x19416cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x194170: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x194170u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x194174: 0x1440001a  bnez        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x194174u;
    {
        const bool branch_taken_0x194174 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x194178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194174u;
        // 0x194178: 0xac62c944  sw          $v0, -0x36BC($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294953284), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x194174) {
            ctx->pc = 0x1941E0u;
            goto label_1941e0;
        }
    }
    ctx->pc = 0x19417Cu;
    // 0x19417c: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x19417cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x194180: 0x8c42cb94  lw          $v0, -0x346C($v0)
    ctx->pc = 0x194180u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x29CB94u));
    // 0x194184: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x194184u;
    {
        const bool branch_taken_0x194184 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x194188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194184u;
        // 0x194188: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x194184) {
            ctx->pc = 0x194194u;
            goto label_194194;
        }
    }
    ctx->pc = 0x19418Cu;
    // 0x19418c: 0xc0873a6  jal         func_21CE98
    ctx->pc = 0x19418Cu;
    SET_GPR_U32(ctx, 31, 0x194194u);
    ctx->pc = 0x194190u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19418Cu;
    // 0x194190: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21CE98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21CE98u, 0x19418Cu, 0x194194u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x194194u;
label_194194:
    // 0x194194: 0xc04cb8e  jal         func_132E38
    ctx->pc = 0x194194u;
    SET_GPR_U32(ctx, 31, 0x19419Cu);
    ctx->pc = 0x194198u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x194194u;
    // 0x194198: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x132E38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x132E38u, 0x194194u, 0x19419Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19419Cu;
label_19419c:
    // 0x19419c: 0x94420004  lhu         $v0, 0x4($v0)
    ctx->pc = 0x19419cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1941a0: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x1941a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x1941a4: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x1941A4u;
    {
        const bool branch_taken_0x1941a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1941A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1941A4u;
        // 0x1941a8: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1941a4) {
            ctx->pc = 0x1941E4u;
            goto label_1941e4;
        }
    }
    ctx->pc = 0x1941ACu;
    // 0x1941ac: 0xc064ff6  jal         func_193FD8
    ctx->pc = 0x1941ACu;
    SET_GPR_U32(ctx, 31, 0x1941B4u);
    ctx->pc = 0x193FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x193FD8u, 0x1941ACu, 0x1941B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1941B4u;
label_1941b4:
    // 0x1941b4: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x1941b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x1941b8: 0x8c50cd58  lw          $s0, -0x32A8($v0)
    ctx->pc = 0x1941b8u;
    SET_GPR_S32(ctx, 16, (int32_t)FAST_READ32(0x29CD58u));
    // 0x1941bc: 0x52000009  beql        $s0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x1941BCu;
    {
        const bool branch_taken_0x1941bc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1941bc) {
            ctx->pc = 0x1941C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1941BCu;
            // 0x1941c0: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1941E4u;
            goto label_1941e4;
        }
    }
    ctx->pc = 0x1941C4u;
    // 0x1941c4: 0x8e100000  lw          $s0, 0x0($s0)
    ctx->pc = 0x1941c4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1941c8: 0xc0783d6  jal         func_1E0F58
    ctx->pc = 0x1941C8u;
    SET_GPR_U32(ctx, 31, 0x1941D0u);
    ctx->pc = 0x1941CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1941C8u;
    // 0x1941cc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E0F58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E0F58u, 0x1941C8u, 0x1941D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1941D0u;
label_1941d0:
    // 0x1941d0: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x1941d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1941d4: 0x4be00053  vmaxw.xyzw  $vf1, $vf0, $vf0w
    ctx->pc = 0x1941d4u;
    { __m128 res = _mm_max_ps(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x1941d8: 0xc077e00  jal         func_1DF800
    ctx->pc = 0x1941D8u;
    SET_GPR_U32(ctx, 31, 0x1941E0u);
    ctx->pc = 0x1941DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1941D8u;
    // 0x1941dc: 0x48250800  qmfc2.ni    $a1, $vf1 (Delay Slot)
    SET_GPR_VEC(ctx, 5, _mm_castps_si128(ctx->vu0_vf[1]));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DF800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DF800u, 0x1941D8u, 0x1941E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1941E0u;
label_1941e0:
    // 0x1941e0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1941e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_1941e4:
    // 0x1941e4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1941e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1941e8: 0x3e00008  jr          $ra
    ctx->pc = 0x1941E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1941ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1941E8u;
        // 0x1941ec: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1941E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1941F0u;
}
