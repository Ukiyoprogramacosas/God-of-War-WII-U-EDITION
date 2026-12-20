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

// Function: func_0023F1D8
// Address: 0x23f1d8 - 0x23f238
void func_0023F1D8_0x23f1d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0023F1D8_0x23f1d8");
#endif

    switch (ctx->pc) {
        case 0x23f1f4u: goto label_23f1f4;
        default: break;
    }

    ctx->pc = 0x23f1d8u;

    // 0x23f1d8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x23f1d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x23f1dc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x23f1dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x23f1e0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x23f1e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x23f1e4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x23f1e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23f1e8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x23f1e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x23f1ec: 0xc04c012  jal         func_130048
    ctx->pc = 0x23F1ECu;
    SET_GPR_U32(ctx, 31, 0x23F1F4u);
    ctx->pc = 0x23F1F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23F1ECu;
    // 0x23f1f0: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x130048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x130048u, 0x23F1ECu, 0x23F1F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23F1F4u;
label_23f1f4:
    // 0x23f1f4: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x23f1f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x23f1f8: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x23f1f8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
    // 0x23f1fc: 0x2463c478  addiu       $v1, $v1, -0x3B88
    ctx->pc = 0x23f1fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294952056));
    // 0x23f200: 0x26240018  addiu       $a0, $s1, 0x18
    ctx->pc = 0x23f200u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 24));
    // 0x23f204: 0xae020074  sw          $v0, 0x74($s0)
    ctx->pc = 0x23f204u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 116), GPR_U32(ctx, 2));
    // 0x23f208: 0xae030078  sw          $v1, 0x78($s0)
    ctx->pc = 0x23f208u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 120), GPR_U32(ctx, 3));
    // 0x23f20c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x23f20cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23f210: 0x8e230014  lw          $v1, 0x14($s1)
    ctx->pc = 0x23f210u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x23f214: 0xae040084  sw          $a0, 0x84($s0)
    ctx->pc = 0x23f214u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 132), GPR_U32(ctx, 4));
    // 0x23f218: 0xae030080  sw          $v1, 0x80($s0)
    ctx->pc = 0x23f218u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 128), GPR_U32(ctx, 3));
    // 0x23f21c: 0xae000070  sw          $zero, 0x70($s0)
    ctx->pc = 0x23f21cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 112), GPR_U32(ctx, 0));
    // 0x23f220: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x23f220u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23f224: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x23f224u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x23f228: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x23f228u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23f22c: 0x3e00008  jr          $ra
    ctx->pc = 0x23F22Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23F230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F22Cu;
        // 0x23f230: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23F22Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23F234u;
    // 0x23f234: 0x0  nop
    ctx->pc = 0x23f234u;
    // NOP
    ctx->pc = 0x23f238u;
}
