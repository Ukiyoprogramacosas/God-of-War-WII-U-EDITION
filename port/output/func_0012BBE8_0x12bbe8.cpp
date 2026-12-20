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

// Function: func_0012BBE8
// Address: 0x12bbe8 - 0x12bc30
void func_0012BBE8_0x12bbe8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0012BBE8_0x12bbe8");
#endif

    switch (ctx->pc) {
        case 0x12bbe8u: goto label_12bbe8;
        case 0x12bbecu: goto label_12bbec;
        case 0x12bbf0u: goto label_12bbf0;
        case 0x12bbf4u: goto label_12bbf4;
        case 0x12bbf8u: goto label_12bbf8;
        case 0x12bbfcu: goto label_12bbfc;
        case 0x12bc00u: goto label_12bc00;
        case 0x12bc04u: goto label_12bc04;
        case 0x12bc08u: goto label_12bc08;
        case 0x12bc0cu: goto label_12bc0c;
        case 0x12bc10u: goto label_12bc10;
        case 0x12bc14u: goto label_12bc14;
        case 0x12bc18u: goto label_12bc18;
        case 0x12bc1cu: goto label_12bc1c;
        case 0x12bc20u: goto label_12bc20;
        case 0x12bc24u: goto label_12bc24;
        case 0x12bc28u: goto label_12bc28;
        case 0x12bc2cu: goto label_12bc2c;
        default: break;
    }

    ctx->pc = 0x12bbe8u;

label_12bbe8:
    // 0x12bbe8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x12bbe8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_12bbec:
    // 0x12bbec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x12bbecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_12bbf0:
    // 0x12bbf0: 0x94a20002  lhu         $v0, 0x2($a1)
    ctx->pc = 0x12bbf0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 2)));
label_12bbf4:
    // 0x12bbf4: 0x30420fff  andi        $v0, $v0, 0xFFF
    ctx->pc = 0x12bbf4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4095);
label_12bbf8:
    // 0x12bbf8: 0x3c030033  lui         $v1, 0x33
    ctx->pc = 0x12bbf8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)51 << 16));
label_12bbfc:
    // 0x12bbfc: 0x2463f1b8  addiu       $v1, $v1, -0xE48
    ctx->pc = 0x12bbfcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963640));
label_12bc00:
    // 0x12bc00: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x12bc00u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_12bc04:
    // 0x12bc04: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x12bc04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_12bc08:
    // 0x12bc08: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x12bc08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_12bc0c:
    // 0x12bc0c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x12bc0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_12bc10:
    // 0x12bc10: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x12bc10u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_12bc14:
    // 0x12bc14: 0x8c420014  lw          $v0, 0x14($v0)
    ctx->pc = 0x12bc14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_12bc18:
    // 0x12bc18: 0x40f809  jalr        $v0
label_12bc1c:
    if (ctx->pc == 0x12BC1Cu) {
        ctx->pc = 0x12BC1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12BC18u;
        // 0x12bc1c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x12BC20u;
        goto label_12bc20;
    }
    ctx->pc = 0x12BC18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x12BC20u);
        ctx->pc = 0x12BC1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12BC18u;
        // 0x12bc1c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12BC18u, 0x12BC20u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x12BC20u;
label_12bc20:
    // 0x12bc20: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x12bc20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_12bc24:
    // 0x12bc24: 0x3e00008  jr          $ra
label_12bc28:
    if (ctx->pc == 0x12BC28u) {
        ctx->pc = 0x12BC28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12BC24u;
        // 0x12bc28: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x12BC2Cu;
        goto label_12bc2c;
    }
    ctx->pc = 0x12BC24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12BC28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12BC24u;
        // 0x12bc28: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12BC24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12BC2Cu;
label_12bc2c:
    // 0x12bc2c: 0x0  nop
    ctx->pc = 0x12bc2cu;
    // NOP
    ctx->pc = 0x12bc30u;
}
