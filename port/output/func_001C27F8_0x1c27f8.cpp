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

// Function: func_001C27F8
// Address: 0x1c27f8 - 0x1c2858
void func_001C27F8_0x1c27f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001C27F8_0x1c27f8");
#endif

    switch (ctx->pc) {
        case 0x1c2810u: goto label_1c2810;
        case 0x1c283cu: goto label_1c283c;
        default: break;
    }

    ctx->pc = 0x1c27f8u;

    // 0x1c27f8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1c27f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1c27fc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x1c27fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x1c2800: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1c2800u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1c2804: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1c2804u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1c2808: 0xc0782a6  jal         func_1E0A98
    ctx->pc = 0x1C2808u;
    SET_GPR_U32(ctx, 31, 0x1C2810u);
    ctx->pc = 0x1C280Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C2808u;
    // 0x1c280c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E0A98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E0A98u, 0x1C2808u, 0x1C2810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C2810u;
label_1c2810:
    // 0x1c2810: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1c2810u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c2814: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x1c2814u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x1c2818: 0x8c42cd24  lw          $v0, -0x32DC($v0)
    ctx->pc = 0x1c2818u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x29CD24u));
    // 0x1c281c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1C281Cu;
    {
        const bool branch_taken_0x1c281c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C2820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C281Cu;
        // 0x1c2820: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c281c) {
            ctx->pc = 0x1C283Cu;
            goto label_1c283c;
        }
    }
    ctx->pc = 0x1C2824u;
    // 0x1c2824: 0xc6000178  lwc1        $f0, 0x178($s0)
    ctx->pc = 0x1c2824u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 376)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c2828: 0xc60c017c  lwc1        $f12, 0x17C($s0)
    ctx->pc = 0x1c2828u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 380)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1c282c: 0x8c42cd58  lw          $v0, -0x32A8($v0)
    ctx->pc = 0x1c282cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294954328)));
    // 0x1c2830: 0x46006301  sub.s       $f12, $f12, $f0
    ctx->pc = 0x1c2830u;
    ctx->f[12] = FPU_SUB_S(ctx->f[12], ctx->f[0]);
    // 0x1c2834: 0xc0782a0  jal         func_1E0A80
    ctx->pc = 0x1C2834u;
    SET_GPR_U32(ctx, 31, 0x1C283Cu);
    ctx->pc = 0x1C2838u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C2834u;
    // 0x1c2838: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E0A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E0A80u, 0x1C2834u, 0x1C283Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C283Cu;
label_1c283c:
    // 0x1c283c: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x1c283cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c2840: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x1c2840u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1c2844: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1c2844u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1c2848: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1c2848u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c284c: 0x3e00008  jr          $ra
    ctx->pc = 0x1C284Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C2850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C284Cu;
        // 0x1c2850: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C284Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C2854u;
    // 0x1c2854: 0x0  nop
    ctx->pc = 0x1c2854u;
    // NOP
    ctx->pc = 0x1c2858u;
}
