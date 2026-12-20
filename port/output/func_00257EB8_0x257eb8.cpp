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

// Function: func_00257EB8
// Address: 0x257eb8 - 0x257f00
void func_00257EB8_0x257eb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00257EB8_0x257eb8");
#endif

    switch (ctx->pc) {
        case 0x257ed8u: goto label_257ed8;
        case 0x257eecu: goto label_257eec;
        default: break;
    }

    ctx->pc = 0x257eb8u;

    // 0x257eb8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x257eb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x257ebc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x257ebcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x257ec0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x257ec0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x257ec4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x257ec4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x257ec8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x257ec8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x257ecc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x257eccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x257ed0: 0xc08f178  jal         func_23C5E0
    ctx->pc = 0x257ED0u;
    SET_GPR_U32(ctx, 31, 0x257ED8u);
    ctx->pc = 0x257ED4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x257ED0u;
    // 0x257ed4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C5E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C5E0u, 0x257ED0u, 0x257ED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x257ED8u;
label_257ed8:
    // 0x257ed8: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x257ed8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x257edc: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x257EDCu;
    {
        const bool branch_taken_0x257edc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x257EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257EDCu;
        // 0x257ee0: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x257edc) {
            ctx->pc = 0x257EF0u;
            goto label_257ef0;
        }
    }
    ctx->pc = 0x257EE4u;
    // 0x257ee4: 0xc08f1d2  jal         func_23C748
    ctx->pc = 0x257EE4u;
    SET_GPR_U32(ctx, 31, 0x257EECu);
    ctx->pc = 0x257EE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x257EE4u;
    // 0x257ee8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C748u, 0x257EE4u, 0x257EECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x257EECu;
label_257eec:
    // 0x257eec: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x257eecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_257ef0:
    // 0x257ef0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x257ef0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x257ef4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x257ef4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x257ef8: 0x3e00008  jr          $ra
    ctx->pc = 0x257EF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x257EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257EF8u;
        // 0x257efc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x257EF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x257F00u;
}
