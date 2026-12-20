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

// Function: func_00262EA8
// Address: 0x262ea8 - 0x262f00
void func_00262EA8_0x262ea8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00262EA8_0x262ea8");
#endif

    switch (ctx->pc) {
        case 0x262ed4u: goto label_262ed4;
        case 0x262ee8u: goto label_262ee8;
        default: break;
    }

    ctx->pc = 0x262ea8u;

    // 0x262ea8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x262ea8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x262eac: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x262eacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x262eb0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x262eb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x262eb4: 0x24423900  addiu       $v0, $v0, 0x3900
    ctx->pc = 0x262eb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 14592));
    // 0x262eb8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x262eb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x262ebc: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x262ebcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x262ec0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x262ec0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x262ec4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x262ec4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x262ec8: 0xae220078  sw          $v0, 0x78($s1)
    ctx->pc = 0x262ec8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 120), GPR_U32(ctx, 2));
    // 0x262ecc: 0xc048770  jal         func_121DC0
    ctx->pc = 0x262ECCu;
    SET_GPR_U32(ctx, 31, 0x262ED4u);
    ctx->pc = 0x262ED0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x262ECCu;
    // 0x262ed0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x121DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x121DC0u, 0x262ECCu, 0x262ED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x262ED4u;
label_262ed4:
    // 0x262ed4: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x262ed4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x262ed8: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x262ED8u;
    {
        const bool branch_taken_0x262ed8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x262EDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262ED8u;
        // 0x262edc: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x262ed8) {
            ctx->pc = 0x262EECu;
            goto label_262eec;
        }
    }
    ctx->pc = 0x262EE0u;
    // 0x262ee0: 0xc04f6e6  jal         func_13DB98
    ctx->pc = 0x262EE0u;
    SET_GPR_U32(ctx, 31, 0x262EE8u);
    ctx->pc = 0x262EE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x262EE0u;
    // 0x262ee4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DB98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB98u, 0x262EE0u, 0x262EE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x262EE8u;
label_262ee8:
    // 0x262ee8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x262ee8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_262eec:
    // 0x262eec: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x262eecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x262ef0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x262ef0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x262ef4: 0x3e00008  jr          $ra
    ctx->pc = 0x262EF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x262EF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262EF4u;
        // 0x262ef8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x262EF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x262EFCu;
    // 0x262efc: 0x0  nop
    ctx->pc = 0x262efcu;
    // NOP
    ctx->pc = 0x262f00u;
}
