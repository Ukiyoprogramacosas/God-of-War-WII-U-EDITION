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

// Function: func_00257D90
// Address: 0x257d90 - 0x257dd8
void func_00257D90_0x257d90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00257D90_0x257d90");
#endif

    switch (ctx->pc) {
        case 0x257db0u: goto label_257db0;
        case 0x257dc4u: goto label_257dc4;
        default: break;
    }

    ctx->pc = 0x257d90u;

    // 0x257d90: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x257d90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x257d94: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x257d94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x257d98: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x257d98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x257d9c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x257d9cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x257da0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x257da0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x257da4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x257da4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x257da8: 0xc08ebf8  jal         func_23AFE0
    ctx->pc = 0x257DA8u;
    SET_GPR_U32(ctx, 31, 0x257DB0u);
    ctx->pc = 0x257DACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x257DA8u;
    // 0x257dac: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23AFE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23AFE0u, 0x257DA8u, 0x257DB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x257DB0u;
label_257db0:
    // 0x257db0: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x257db0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x257db4: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x257DB4u;
    {
        const bool branch_taken_0x257db4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x257DB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257DB4u;
        // 0x257db8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x257db4) {
            ctx->pc = 0x257DC8u;
            goto label_257dc8;
        }
    }
    ctx->pc = 0x257DBCu;
    // 0x257dbc: 0xc08ec22  jal         func_23B088
    ctx->pc = 0x257DBCu;
    SET_GPR_U32(ctx, 31, 0x257DC4u);
    ctx->pc = 0x257DC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x257DBCu;
    // 0x257dc0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23B088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23B088u, 0x257DBCu, 0x257DC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x257DC4u;
label_257dc4:
    // 0x257dc4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x257dc4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_257dc8:
    // 0x257dc8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x257dc8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x257dcc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x257dccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x257dd0: 0x3e00008  jr          $ra
    ctx->pc = 0x257DD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x257DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257DD0u;
        // 0x257dd4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x257DD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x257DD8u;
}
