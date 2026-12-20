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

// Function: func_001FE048
// Address: 0x1fe048 - 0x1fe098
void func_001FE048_0x1fe048(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001FE048_0x1fe048");
#endif

    switch (ctx->pc) {
        case 0x1fe078u: goto label_1fe078;
        default: break;
    }

    ctx->pc = 0x1fe048u;

    // 0x1fe048: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1fe048u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1fe04c: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x1fe04cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fe050: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x1fe050u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x1fe054: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1fe054u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1fe058: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1fe058u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fe05c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1fe05cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1fe060: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x1fe060u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x1fe064: 0x9c520174  lwu         $s2, 0x174($v0)
    ctx->pc = 0x1fe064u;
    SET_GPR_ZE32(ctx, 18, READ32(ADD32(GPR_U32(ctx, 2), 372)));
    // 0x1fe068: 0xc60c0028  lwc1        $f12, 0x28($s0)
    ctx->pc = 0x1fe068u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1fe06c: 0xc60d002c  lwc1        $f13, 0x2C($s0)
    ctx->pc = 0x1fe06cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x1fe070: 0xc07f4d0  jal         func_1FD340
    ctx->pc = 0x1FE070u;
    SET_GPR_U32(ctx, 31, 0x1FE078u);
    ctx->pc = 0x1FE074u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FE070u;
    // 0x1fe074: 0x9c5102d8  lwu         $s1, 0x2D8($v0) (Delay Slot)
    SET_GPR_ZE32(ctx, 17, READ32(ADD32(GPR_U32(ctx, 2), 728)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD340u, 0x1FE070u, 0x1FE078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FE078u;
label_1fe078:
    // 0x1fe078: 0xfe110008  sd          $s1, 0x8($s0)
    ctx->pc = 0x1fe078u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 8), GPR_U64(ctx, 17));
    // 0x1fe07c: 0xfe120000  sd          $s2, 0x0($s0)
    ctx->pc = 0x1fe07cu;
    WRITE64(ADD32(GPR_U32(ctx, 16), 0), GPR_U64(ctx, 18));
    // 0x1fe080: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x1fe080u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1fe084: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1fe084u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1fe088: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x1fe088u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1fe08c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1fe08cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1fe090: 0x3e00008  jr          $ra
    ctx->pc = 0x1FE090u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1FE094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE090u;
        // 0x1fe094: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FE090u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FE098u;
}
