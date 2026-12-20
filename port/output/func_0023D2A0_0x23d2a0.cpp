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

// Function: func_0023D2A0
// Address: 0x23d2a0 - 0x23d320
void func_0023D2A0_0x23d2a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0023D2A0_0x23d2a0");
#endif

    switch (ctx->pc) {
        case 0x23d2e8u: goto label_23d2e8;
        case 0x23d30cu: goto label_23d30c;
        default: break;
    }

    ctx->pc = 0x23d2a0u;

    // 0x23d2a0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x23d2a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x23d2a4: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x23d2a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x23d2a8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x23d2a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x23d2ac: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x23d2acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x23d2b0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x23d2b0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23d2b4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x23d2b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x23d2b8: 0xdc45bdf8  ld          $a1, -0x4208($v0)
    ctx->pc = 0x23d2b8u;
    SET_GPR_U64(ctx, 5, FAST_READ64(0x29BDF8u));
    // 0x23d2bc: 0xde220080  ld          $v0, 0x80($s1)
    ctx->pc = 0x23d2bcu;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 17), 128)));
    // 0x23d2c0: 0x10a20013  beq         $a1, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x23D2C0u;
    {
        const bool branch_taken_0x23d2c0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x23D2C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D2C0u;
        // 0x23d2c4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23d2c0) {
            ctx->pc = 0x23D310u;
            goto label_23d310;
        }
    }
    ctx->pc = 0x23D2C8u;
    // 0x23d2c8: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x23d2c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x23d2cc: 0x8c420018  lw          $v0, 0x18($v0)
    ctx->pc = 0x23d2ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x23d2d0: 0x8c500104  lw          $s0, 0x104($v0)
    ctx->pc = 0x23d2d0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 260)));
    // 0x23d2d4: 0xde020040  ld          $v0, 0x40($s0)
    ctx->pc = 0x23d2d4u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 16), 64)));
    // 0x23d2d8: 0x50450005  beql        $v0, $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x23D2D8u;
    {
        const bool branch_taken_0x23d2d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        if (branch_taken_0x23d2d8) {
            ctx->pc = 0x23D2DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23D2D8u;
            // 0x23d2dc: 0xde040040  ld          $a0, 0x40($s0) (Delay Slot)
            SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 16), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23D2F0u;
            goto label_23d2f0;
        }
    }
    ctx->pc = 0x23D2E0u;
    // 0x23d2e0: 0xc04da64  jal         func_136990
    ctx->pc = 0x23D2E0u;
    SET_GPR_U32(ctx, 31, 0x23D2E8u);
    ctx->pc = 0x23D2E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23D2E0u;
    // 0x23d2e4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x136990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136990u, 0x23D2E0u, 0x23D2E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23D2E8u;
label_23d2e8:
    // 0x23d2e8: 0xde040040  ld          $a0, 0x40($s0)
    ctx->pc = 0x23d2e8u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 16), 64)));
    // 0x23d2ec: 0x0  nop
    ctx->pc = 0x23d2ecu;
    // NOP
label_23d2f0:
    // 0x23d2f0: 0xde220080  ld          $v0, 0x80($s1)
    ctx->pc = 0x23d2f0u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 17), 128)));
    // 0x23d2f4: 0x44102b  sltu        $v0, $v0, $a0
    ctx->pc = 0x23d2f4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x23d2f8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x23D2F8u;
    {
        const bool branch_taken_0x23d2f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x23D2FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D2F8u;
        // 0x23d2fc: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23d2f8) {
            ctx->pc = 0x23D310u;
            goto label_23d310;
        }
    }
    ctx->pc = 0x23D300u;
    // 0x23d300: 0xfe240080  sd          $a0, 0x80($s1)
    ctx->pc = 0x23d300u;
    WRITE64(ADD32(GPR_U32(ctx, 17), 128), GPR_U64(ctx, 4));
    // 0x23d304: 0xc04ea9a  jal         func_13AA68
    ctx->pc = 0x23D304u;
    SET_GPR_U32(ctx, 31, 0x23D30Cu);
    ctx->pc = 0x23D308u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23D304u;
    // 0x23d308: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13AA68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13AA68u, 0x23D304u, 0x23D30Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23D30Cu;
label_23d30c:
    // 0x23d30c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x23d30cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_23d310:
    // 0x23d310: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x23d310u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x23d314: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x23d314u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23d318: 0x3e00008  jr          $ra
    ctx->pc = 0x23D318u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23D31Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D318u;
        // 0x23d31c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23D318u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23D320u;
}
