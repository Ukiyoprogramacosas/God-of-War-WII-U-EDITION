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

// Function: func_0023AA50
// Address: 0x23aa50 - 0x23aab0
void func_0023AA50_0x23aa50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0023AA50_0x23aa50");
#endif

    switch (ctx->pc) {
        case 0x23aa88u: goto label_23aa88;
        case 0x23aa9cu: goto label_23aa9c;
        default: break;
    }

    ctx->pc = 0x23aa50u;

    // 0x23aa50: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x23aa50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x23aa54: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x23aa54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x23aa58: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x23aa58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x23aa5c: 0x2442fd30  addiu       $v0, $v0, -0x2D0
    ctx->pc = 0x23aa5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966576));
    // 0x23aa60: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x23aa60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x23aa64: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x23aa64u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23aa68: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x23aa68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x23aa6c: 0xae020658  sw          $v0, 0x658($s0)
    ctx->pc = 0x23aa6cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1624), GPR_U32(ctx, 2));
    // 0x23aa70: 0x8e030010  lw          $v1, 0x10($s0)
    ctx->pc = 0x23aa70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x23aa74: 0x30630002  andi        $v1, $v1, 0x2
    ctx->pc = 0x23aa74u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
    // 0x23aa78: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x23AA78u;
    {
        const bool branch_taken_0x23aa78 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x23AA7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23AA78u;
        // 0x23aa7c: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23aa78) {
            ctx->pc = 0x23AA88u;
            goto label_23aa88;
        }
    }
    ctx->pc = 0x23AA80u;
    // 0x23aa80: 0xc04f6e6  jal         func_13DB98
    ctx->pc = 0x23AA80u;
    SET_GPR_U32(ctx, 31, 0x23AA88u);
    ctx->pc = 0x23AA84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23AA80u;
    // 0x23aa84: 0x8e04000c  lw          $a0, 0xC($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DB98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB98u, 0x23AA80u, 0x23AA88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23AA88u;
label_23aa88:
    // 0x23aa88: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x23aa88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
    // 0x23aa8c: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x23AA8Cu;
    {
        const bool branch_taken_0x23aa8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x23aa8c) {
            ctx->pc = 0x23AA90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23AA8Cu;
            // 0x23aa90: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23AAA0u;
            goto label_23aaa0;
        }
    }
    ctx->pc = 0x23AA94u;
    // 0x23aa94: 0xc04f59a  jal         func_13D668
    ctx->pc = 0x23AA94u;
    SET_GPR_U32(ctx, 31, 0x23AA9Cu);
    ctx->pc = 0x23AA98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23AA94u;
    // 0x23aa98: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D668u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D668u, 0x23AA94u, 0x23AA9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23AA9Cu;
label_23aa9c:
    // 0x23aa9c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x23aa9cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_23aaa0:
    // 0x23aaa0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x23aaa0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x23aaa4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x23aaa4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23aaa8: 0x3e00008  jr          $ra
    ctx->pc = 0x23AAA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23AAACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23AAA8u;
        // 0x23aaac: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23AAA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23AAB0u;
}
