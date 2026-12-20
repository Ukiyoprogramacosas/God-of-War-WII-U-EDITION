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

// Function: func_0023BCF0
// Address: 0x23bcf0 - 0x23bd70
void func_0023BCF0_0x23bcf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0023BCF0_0x23bcf0");
#endif

    switch (ctx->pc) {
        case 0x23bd18u: goto label_23bd18;
        case 0x23bd20u: goto label_23bd20;
        case 0x23bd54u: goto label_23bd54;
        case 0x23bd60u: goto label_23bd60;
        default: break;
    }

    ctx->pc = 0x23bcf0u;

    // 0x23bcf0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x23bcf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x23bcf4: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x23bcf4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x23bcf8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x23bcf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x23bcfc: 0x2442f050  addiu       $v0, $v0, -0xFB0
    ctx->pc = 0x23bcfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963280));
    // 0x23bd00: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x23bd00u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23bd04: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x23bd04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x23bd08: 0xae02005c  sw          $v0, 0x5C($s0)
    ctx->pc = 0x23bd08u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 92), GPR_U32(ctx, 2));
    // 0x23bd0c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x23bd0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23bd10: 0xc04198a  jal         func_106628
    ctx->pc = 0x23BD10u;
    SET_GPR_U32(ctx, 31, 0x23BD18u);
    ctx->pc = 0x23BD14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23BD10u;
    // 0x23bd14: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x106628u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x106628u, 0x23BD10u, 0x23BD18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23BD18u;
label_23bd18:
    // 0x23bd18: 0xc04060a  jal         func_101828
    ctx->pc = 0x23BD18u;
    SET_GPR_U32(ctx, 31, 0x23BD20u);
    ctx->pc = 0x23BD1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23BD18u;
    // 0x23bd1c: 0x8e040010  lw          $a0, 0x10($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101828u, 0x23BD18u, 0x23BD20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23BD20u;
label_23bd20:
    // 0x23bd20: 0x8e040020  lw          $a0, 0x20($s0)
    ctx->pc = 0x23bd20u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x23bd24: 0x420c0  sll         $a0, $a0, 3
    ctx->pc = 0x23bd24u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x23bd28: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x23bd28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x23bd2c: 0x83001b  divu        $zero, $a0, $v1
    ctx->pc = 0x23bd2cu;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
    // 0x23bd30: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x23BD30u;
    {
        const bool branch_taken_0x23bd30 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x23bd30) {
            ctx->pc = 0x23BD34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23BD30u;
            // 0x23bd34: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x23BD38u;
            goto label_23bd38;
        }
    }
    ctx->pc = 0x23BD38u;
label_23bd38:
    // 0x23bd38: 0x8c420014  lw          $v0, 0x14($v0)
    ctx->pc = 0x23bd38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x23bd3c: 0x8e050060  lw          $a1, 0x60($s0)
    ctx->pc = 0x23bd3cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 96)));
    // 0x23bd40: 0x2012  mflo        $a0
    ctx->pc = 0x23bd40u;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x23bd44: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x23bd44u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x23bd48: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x23bd48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x23bd4c: 0xc04f6c6  jal         func_13DB18
    ctx->pc = 0x23BD4Cu;
    SET_GPR_U32(ctx, 31, 0x23BD54u);
    ctx->pc = 0x23BD50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23BD4Cu;
    // 0x23bd50: 0x8c840000  lw          $a0, 0x0($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB18u, 0x23BD4Cu, 0x23BD54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23BD54u;
label_23bd54:
    // 0x23bd54: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x23bd54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23bd58: 0xc0418f6  jal         func_1063D8
    ctx->pc = 0x23BD58u;
    SET_GPR_U32(ctx, 31, 0x23BD60u);
    ctx->pc = 0x23BD5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23BD58u;
    // 0x23bd5c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1063D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1063D8u, 0x23BD58u, 0x23BD60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23BD60u;
label_23bd60:
    // 0x23bd60: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x23bd60u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x23bd64: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x23bd64u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23bd68: 0x3e00008  jr          $ra
    ctx->pc = 0x23BD68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23BD6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23BD68u;
        // 0x23bd6c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23BD68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23BD70u;
}
