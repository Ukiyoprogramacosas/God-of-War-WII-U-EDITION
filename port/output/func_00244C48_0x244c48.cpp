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

// Function: func_00244C48
// Address: 0x244c48 - 0x244ca8
void func_00244C48_0x244c48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00244C48_0x244c48");
#endif

    switch (ctx->pc) {
        case 0x244c80u: goto label_244c80;
        case 0x244c94u: goto label_244c94;
        default: break;
    }

    ctx->pc = 0x244c48u;

    // 0x244c48: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x244c48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x244c4c: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x244c4cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x244c50: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x244c50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x244c54: 0x2442ead8  addiu       $v0, $v0, -0x1528
    ctx->pc = 0x244c54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961880));
    // 0x244c58: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x244c58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x244c5c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x244c5cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x244c60: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x244c60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x244c64: 0xae020014  sw          $v0, 0x14($s0)
    ctx->pc = 0x244c64u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
    // 0x244c68: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x244c68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x244c6c: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x244C6Cu;
    {
        const bool branch_taken_0x244c6c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x244C70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244C6Cu;
        // 0x244c70: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x244c6c) {
            ctx->pc = 0x244C80u;
            goto label_244c80;
        }
    }
    ctx->pc = 0x244C74u;
    // 0x244c74: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x244c74u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x244c78: 0xc04f6c6  jal         func_13DB18
    ctx->pc = 0x244C78u;
    SET_GPR_U32(ctx, 31, 0x244C80u);
    ctx->pc = 0x244C7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x244C78u;
    // 0x244c7c: 0x60282d  daddu       $a1, $v1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB18u, 0x244C78u, 0x244C80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x244C80u;
label_244c80:
    // 0x244c80: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x244c80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
    // 0x244c84: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x244C84u;
    {
        const bool branch_taken_0x244c84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x244c84) {
            ctx->pc = 0x244C88u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x244C84u;
            // 0x244c88: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x244C98u;
            goto label_244c98;
        }
    }
    ctx->pc = 0x244C8Cu;
    // 0x244c8c: 0xc07cf86  jal         func_1F3E18
    ctx->pc = 0x244C8Cu;
    SET_GPR_U32(ctx, 31, 0x244C94u);
    ctx->pc = 0x244C90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x244C8Cu;
    // 0x244c90: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F3E18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F3E18u, 0x244C8Cu, 0x244C94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x244C94u;
label_244c94:
    // 0x244c94: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x244c94u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_244c98:
    // 0x244c98: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x244c98u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x244c9c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x244c9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x244ca0: 0x3e00008  jr          $ra
    ctx->pc = 0x244CA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x244CA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244CA0u;
        // 0x244ca4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x244CA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x244CA8u;
}
