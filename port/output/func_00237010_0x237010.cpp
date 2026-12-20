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

// Function: func_00237010
// Address: 0x237010 - 0x237068
void func_00237010_0x237010(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00237010_0x237010");
#endif

    switch (ctx->pc) {
        case 0x237030u: goto label_237030;
        case 0x237044u: goto label_237044;
        case 0x237050u: goto label_237050;
        default: break;
    }

    ctx->pc = 0x237010u;

    // 0x237010: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x237010u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x237014: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x237014u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x237018: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x237018u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x23701c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x23701cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x237020: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x237020u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x237024: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x237024u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x237028: 0xc0609f0  jal         func_1827C0
    ctx->pc = 0x237028u;
    SET_GPR_U32(ctx, 31, 0x237030u);
    ctx->pc = 0x23702Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x237028u;
    // 0x23702c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1827C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1827C0u, 0x237028u, 0x237030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237030u;
label_237030:
    // 0x237030: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x237030u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x237034: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x237034u;
    {
        const bool branch_taken_0x237034 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x237038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237034u;
        // 0x237038: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x237034) {
            ctx->pc = 0x237054u;
            goto label_237054;
        }
    }
    ctx->pc = 0x23703Cu;
    // 0x23703c: 0xc05fa6e  jal         func_17E9B8
    ctx->pc = 0x23703Cu;
    SET_GPR_U32(ctx, 31, 0x237044u);
    ctx->pc = 0x237040u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23703Cu;
    // 0x237040: 0x2404003c  addiu       $a0, $zero, 0x3C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17E9B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E9B8u, 0x23703Cu, 0x237044u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237044u;
label_237044:
    // 0x237044: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x237044u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x237048: 0xc04f6c6  jal         func_13DB18
    ctx->pc = 0x237048u;
    SET_GPR_U32(ctx, 31, 0x237050u);
    ctx->pc = 0x23704Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x237048u;
    // 0x23704c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB18u, 0x237048u, 0x237050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237050u;
label_237050:
    // 0x237050: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x237050u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_237054:
    // 0x237054: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x237054u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x237058: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x237058u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23705c: 0x3e00008  jr          $ra
    ctx->pc = 0x23705Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x237060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23705Cu;
        // 0x237060: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23705Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x237064u;
    // 0x237064: 0x0  nop
    ctx->pc = 0x237064u;
    // NOP
    ctx->pc = 0x237068u;
}
