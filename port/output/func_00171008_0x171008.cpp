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

// Function: func_00171008
// Address: 0x171008 - 0x171060
void func_00171008_0x171008(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00171008_0x171008");
#endif

    switch (ctx->pc) {
        case 0x171038u: goto label_171038;
        default: break;
    }

    ctx->pc = 0x171008u;

    // 0x171008: 0x948200c2  lhu         $v0, 0xC2($a0)
    ctx->pc = 0x171008u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 194)));
    // 0x17100c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x17100cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x171010: 0x8c830074  lw          $v1, 0x74($a0)
    ctx->pc = 0x171010u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 116)));
    // 0x171014: 0x24860074  addiu       $a2, $a0, 0x74
    ctx->pc = 0x171014u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), 116));
    // 0x171018: 0xafa60000  sw          $a2, 0x0($sp)
    ctx->pc = 0x171018u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 6));
    // 0x17101c: 0x34420040  ori         $v0, $v0, 0x40
    ctx->pc = 0x17101cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)64);
    // 0x171020: 0xafa30004  sw          $v1, 0x4($sp)
    ctx->pc = 0x171020u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
    // 0x171024: 0x1066000c  beq         $v1, $a2, . + 4 + (0xC << 2)
    ctx->pc = 0x171024u;
    {
        const bool branch_taken_0x171024 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 6));
        ctx->pc = 0x171028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171024u;
        // 0x171028: 0xa48200c2  sh          $v0, 0xC2($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 194), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x171024) {
            ctx->pc = 0x171058u;
            goto label_171058;
        }
    }
    ctx->pc = 0x17102Cu;
    // 0x17102c: 0x60282d  daddu       $a1, $v1, $zero
    ctx->pc = 0x17102cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x171030: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x171030u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x171034: 0x0  nop
    ctx->pc = 0x171034u;
    // NOP
label_171038:
    // 0x171038: 0x24a3fff0  addiu       $v1, $a1, -0x10
    ctx->pc = 0x171038u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967280));
    // 0x17103c: 0x5180a  movz        $v1, $zero, $a1
    ctx->pc = 0x17103cu;
    if (GPR_U64(ctx, 5) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
    // 0x171040: 0x9462001a  lhu         $v0, 0x1A($v1)
    ctx->pc = 0x171040u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 26)));
    // 0x171044: 0x8ca50000  lw          $a1, 0x0($a1)
    ctx->pc = 0x171044u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x171048: 0x34420800  ori         $v0, $v0, 0x800
    ctx->pc = 0x171048u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2048);
    // 0x17104c: 0x14a4fffa  bne         $a1, $a0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x17104Cu;
    {
        const bool branch_taken_0x17104c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 4));
        ctx->pc = 0x171050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17104Cu;
        // 0x171050: 0xa462001a  sh          $v0, 0x1A($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 26), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17104c) {
            ctx->pc = 0x171038u;
            if (runtime->eeCheckpointDue(7u)) {
                return;
            }
            goto label_171038;
        }
    }
    ctx->pc = 0x171054u;
    // 0x171054: 0xafa50004  sw          $a1, 0x4($sp)
    ctx->pc = 0x171054u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 5));
label_171058:
    // 0x171058: 0x3e00008  jr          $ra
    ctx->pc = 0x171058u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17105Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171058u;
        // 0x17105c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x171058u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x171060u;
}
