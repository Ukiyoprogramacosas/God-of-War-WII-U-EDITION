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

// Function: func_00133E78
// Address: 0x133e78 - 0x133ed0
void func_00133E78_0x133e78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00133E78_0x133e78");
#endif

    switch (ctx->pc) {
        case 0x133e9cu: goto label_133e9c;
        case 0x133eb0u: goto label_133eb0;
        case 0x133ebcu: goto label_133ebc;
        default: break;
    }

    ctx->pc = 0x133e78u;

    // 0x133e78: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x133e78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x133e7c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x133e7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x133e80: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x133e80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x133e84: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x133e84u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x133e88: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x133e88u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x133e8c: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x133e8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x133e90: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x133e90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x133e94: 0xc04c238  jal         func_1308E0
    ctx->pc = 0x133E94u;
    SET_GPR_U32(ctx, 31, 0x133E9Cu);
    ctx->pc = 0x133E98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133E94u;
    // 0x133e98: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1308E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1308E0u, 0x133E94u, 0x133E9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133E9Cu;
label_133e9c:
    // 0x133e9c: 0x8e050104  lw          $a1, 0x104($s0)
    ctx->pc = 0x133e9cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 260)));
    // 0x133ea0: 0x50a00004  beql        $a1, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x133EA0u;
    {
        const bool branch_taken_0x133ea0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x133ea0) {
            ctx->pc = 0x133EA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x133EA0u;
            // 0x133ea4: 0x8e24008c  lw          $a0, 0x8C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 140)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x133EB4u;
            goto label_133eb4;
        }
    }
    ctx->pc = 0x133EA8u;
    // 0x133ea8: 0xc04f6c6  jal         func_13DB18
    ctx->pc = 0x133EA8u;
    SET_GPR_U32(ctx, 31, 0x133EB0u);
    ctx->pc = 0x133EACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133EA8u;
    // 0x133eac: 0x8e240090  lw          $a0, 0x90($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 144)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB18u, 0x133EA8u, 0x133EB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133EB0u;
label_133eb0:
    // 0x133eb0: 0x8e24008c  lw          $a0, 0x8C($s1)
    ctx->pc = 0x133eb0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 140)));
label_133eb4:
    // 0x133eb4: 0xc04f6c6  jal         func_13DB18
    ctx->pc = 0x133EB4u;
    SET_GPR_U32(ctx, 31, 0x133EBCu);
    ctx->pc = 0x133EB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133EB4u;
    // 0x133eb8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB18u, 0x133EB4u, 0x133EBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133EBCu;
label_133ebc:
    // 0x133ebc: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x133ebcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x133ec0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x133ec0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x133ec4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x133ec4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x133ec8: 0x3e00008  jr          $ra
    ctx->pc = 0x133EC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x133ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133EC8u;
        // 0x133ecc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x133EC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x133ED0u;
}
