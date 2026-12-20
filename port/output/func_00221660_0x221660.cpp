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

// Function: func_00221660
// Address: 0x221660 - 0x2216a0
void func_00221660_0x221660(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00221660_0x221660");
#endif

    switch (ctx->pc) {
        case 0x221684u: goto label_221684;
        case 0x22168cu: goto label_22168c;
        default: break;
    }

    ctx->pc = 0x221660u;

    // 0x221660: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x221660u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x221664: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x221664u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x221668: 0x3c10002a  lui         $s0, 0x2A
    ctx->pc = 0x221668u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)42 << 16));
    // 0x22166c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x22166cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x221670: 0x8e021190  lw          $v0, 0x1190($s0)
    ctx->pc = 0x221670u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x2A1190u));
    // 0x221674: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x221674u;
    {
        const bool branch_taken_0x221674 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x221674) {
            ctx->pc = 0x221684u;
            goto label_221684;
        }
    }
    ctx->pc = 0x22167Cu;
    // 0x22167c: 0xc0885b2  jal         func_2216C8
    ctx->pc = 0x22167Cu;
    SET_GPR_U32(ctx, 31, 0x221684u);
    ctx->pc = 0x2216C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2216C8u, 0x22167Cu, 0x221684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x221684u;
label_221684:
    // 0x221684: 0xc04f684  jal         func_13DA10
    ctx->pc = 0x221684u;
    SET_GPR_U32(ctx, 31, 0x22168Cu);
    ctx->pc = 0x221688u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x221684u;
    // 0x221688: 0x8e041190  lw          $a0, 0x1190($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4496)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DA10u, 0x221684u, 0x22168Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22168Cu;
label_22168c:
    // 0x22168c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x22168cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x221690: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x221690u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x221694: 0x3e00008  jr          $ra
    ctx->pc = 0x221694u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x221698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x221694u;
        // 0x221698: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x221694u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22169Cu;
    // 0x22169c: 0x0  nop
    ctx->pc = 0x22169cu;
    // NOP
    ctx->pc = 0x2216a0u;
}
