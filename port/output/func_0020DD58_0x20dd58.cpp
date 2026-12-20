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

// Function: func_0020DD58
// Address: 0x20dd58 - 0x20dda8
void func_0020DD58_0x20dd58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0020DD58_0x20dd58");
#endif

    switch (ctx->pc) {
        case 0x20dd90u: goto label_20dd90;
        default: break;
    }

    ctx->pc = 0x20dd58u;

    // 0x20dd58: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x20dd58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x20dd5c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x20dd5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x20dd60: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x20dd60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x20dd64: 0x8c90004c  lw          $s0, 0x4C($a0)
    ctx->pc = 0x20dd64u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 76)));
    // 0x20dd68: 0x5200000c  beql        $s0, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x20DD68u;
    {
        const bool branch_taken_0x20dd68 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x20dd68) {
            ctx->pc = 0x20DD6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20DD68u;
            // 0x20dd6c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20DD9Cu;
            goto label_20dd9c;
        }
    }
    ctx->pc = 0x20DD70u;
    // 0x20dd70: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x20dd70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x20dd74: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x20DD74u;
    {
        const bool branch_taken_0x20dd74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x20DD78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20DD74u;
        // 0x20dd78: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20dd74) {
            ctx->pc = 0x20DD98u;
            goto label_20dd98;
        }
    }
    ctx->pc = 0x20DD7Cu;
    // 0x20dd7c: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x20dd7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x20dd80: 0x8c44e850  lw          $a0, -0x17B0($v0)
    ctx->pc = 0x20dd80u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294961232)));
    // 0x20dd84: 0x24060005  addiu       $a2, $zero, 0x5
    ctx->pc = 0x20dd84u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x20dd88: 0xc057c90  jal         func_15F240
    ctx->pc = 0x20DD88u;
    SET_GPR_U32(ctx, 31, 0x20DD90u);
    ctx->pc = 0x20DD8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20DD88u;
    // 0x20dd8c: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15F240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15F240u, 0x20DD88u, 0x20DD90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20DD90u;
label_20dd90:
    // 0x20dd90: 0xae00002c  sw          $zero, 0x2C($s0)
    ctx->pc = 0x20dd90u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 0));
    // 0x20dd94: 0x0  nop
    ctx->pc = 0x20dd94u;
    // NOP
label_20dd98:
    // 0x20dd98: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x20dd98u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_20dd9c:
    // 0x20dd9c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x20dd9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x20dda0: 0x3e00008  jr          $ra
    ctx->pc = 0x20DDA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x20DDA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20DDA0u;
        // 0x20dda4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20DDA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20DDA8u;
}
