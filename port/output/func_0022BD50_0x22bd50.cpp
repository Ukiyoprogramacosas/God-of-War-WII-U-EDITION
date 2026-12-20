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

// Function: func_0022BD50
// Address: 0x22bd50 - 0x22bdc8
void func_0022BD50_0x22bd50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0022BD50_0x22bd50");
#endif

    switch (ctx->pc) {
        case 0x22bd70u: goto label_22bd70;
        case 0x22bda0u: goto label_22bda0;
        default: break;
    }

    ctx->pc = 0x22bd50u;

    // 0x22bd50: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x22bd50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x22bd54: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x22bd54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x22bd58: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x22bd58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x22bd5c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x22bd5cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22bd60: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x22bd60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x22bd64: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x22bd64u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22bd68: 0x111040  sll         $v0, $s1, 1
    ctx->pc = 0x22bd68u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 1));
    // 0x22bd6c: 0x0  nop
    ctx->pc = 0x22bd6cu;
    // NOP
label_22bd70:
    // 0x22bd70: 0x111880  sll         $v1, $s1, 2
    ctx->pc = 0x22bd70u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x22bd74: 0x2022021  addu        $a0, $s0, $v0
    ctx->pc = 0x22bd74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x22bd78: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x22bd78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x22bd7c: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x22bd7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
    // 0x22bd80: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x22BD80u;
    {
        const bool branch_taken_0x22bd80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22bd80) {
            ctx->pc = 0x22BD84u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22BD80u;
            // 0x22bd84: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22BDA4u;
            goto label_22bda4;
        }
    }
    ctx->pc = 0x22BD88u;
    // 0x22bd88: 0x84820018  lh          $v0, 0x18($a0)
    ctx->pc = 0x22bd88u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x22bd8c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x22bd8cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22bd90: 0x4400003  bltz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x22BD90u;
    {
        const bool branch_taken_0x22bd90 = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x22BD94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22BD90u;
        // 0x22bd94: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22bd90) {
            ctx->pc = 0x22BDA0u;
            goto label_22bda0;
        }
    }
    ctx->pc = 0x22BD98u;
    // 0x22bd98: 0xc08aef2  jal         func_22BBC8
    ctx->pc = 0x22BD98u;
    SET_GPR_U32(ctx, 31, 0x22BDA0u);
    ctx->pc = 0x22BBC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22BBC8u, 0x22BD98u, 0x22BDA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22BDA0u;
label_22bda0:
    // 0x22bda0: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x22bda0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_22bda4:
    // 0x22bda4: 0x2a220005  slti        $v0, $s1, 0x5
    ctx->pc = 0x22bda4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x22bda8: 0x5440fff1  bnel        $v0, $zero, . + 4 + (-0xF << 2)
    ctx->pc = 0x22BDA8u;
    {
        const bool branch_taken_0x22bda8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22bda8) {
            ctx->pc = 0x22BDACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22BDA8u;
            // 0x22bdac: 0x111040  sll         $v0, $s1, 1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22BD70u;
            if (runtime->eeCheckpointDue(16u)) {
                return;
            }
            goto label_22bd70;
        }
    }
    ctx->pc = 0x22BDB0u;
    // 0x22bdb0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x22bdb0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x22bdb4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x22bdb4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x22bdb8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x22bdb8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22bdbc: 0x3e00008  jr          $ra
    ctx->pc = 0x22BDBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22BDC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22BDBCu;
        // 0x22bdc0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22BDBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22BDC4u;
    // 0x22bdc4: 0x0  nop
    ctx->pc = 0x22bdc4u;
    // NOP
    ctx->pc = 0x22bdc8u;
}
