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

// Function: func_00262E50
// Address: 0x262e50 - 0x262ea8
void func_00262E50_0x262e50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00262E50_0x262e50");
#endif

    switch (ctx->pc) {
        case 0x262e7cu: goto label_262e7c;
        case 0x262e90u: goto label_262e90;
        default: break;
    }

    ctx->pc = 0x262e50u;

    // 0x262e50: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x262e50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x262e54: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x262e54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x262e58: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x262e58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x262e5c: 0x24423930  addiu       $v0, $v0, 0x3930
    ctx->pc = 0x262e5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 14640));
    // 0x262e60: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x262e60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x262e64: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x262e64u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x262e68: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x262e68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x262e6c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x262e6cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x262e70: 0xae220078  sw          $v0, 0x78($s1)
    ctx->pc = 0x262e70u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 120), GPR_U32(ctx, 2));
    // 0x262e74: 0xc048770  jal         func_121DC0
    ctx->pc = 0x262E74u;
    SET_GPR_U32(ctx, 31, 0x262E7Cu);
    ctx->pc = 0x262E78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x262E74u;
    // 0x262e78: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x121DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x121DC0u, 0x262E74u, 0x262E7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x262E7Cu;
label_262e7c:
    // 0x262e7c: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x262e7cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x262e80: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x262E80u;
    {
        const bool branch_taken_0x262e80 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x262E84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262E80u;
        // 0x262e84: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x262e80) {
            ctx->pc = 0x262E94u;
            goto label_262e94;
        }
    }
    ctx->pc = 0x262E88u;
    // 0x262e88: 0xc04f6e6  jal         func_13DB98
    ctx->pc = 0x262E88u;
    SET_GPR_U32(ctx, 31, 0x262E90u);
    ctx->pc = 0x262E8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x262E88u;
    // 0x262e8c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DB98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB98u, 0x262E88u, 0x262E90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x262E90u;
label_262e90:
    // 0x262e90: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x262e90u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_262e94:
    // 0x262e94: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x262e94u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x262e98: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x262e98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x262e9c: 0x3e00008  jr          $ra
    ctx->pc = 0x262E9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x262EA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262E9Cu;
        // 0x262ea0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x262E9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x262EA4u;
    // 0x262ea4: 0x0  nop
    ctx->pc = 0x262ea4u;
    // NOP
    ctx->pc = 0x262ea8u;
}
