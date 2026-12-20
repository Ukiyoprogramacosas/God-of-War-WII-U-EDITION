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

// Function: func_00259E40
// Address: 0x259e40 - 0x259ea0
void func_00259E40_0x259e40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00259E40_0x259e40");
#endif

    switch (ctx->pc) {
        case 0x259e78u: goto label_259e78;
        case 0x259e8cu: goto label_259e8c;
        default: break;
    }

    ctx->pc = 0x259e40u;

    // 0x259e40: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x259e40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x259e44: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x259e44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x259e48: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x259e48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x259e4c: 0x2442ead8  addiu       $v0, $v0, -0x1528
    ctx->pc = 0x259e4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961880));
    // 0x259e50: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x259e50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x259e54: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x259e54u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x259e58: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x259e58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x259e5c: 0xae020014  sw          $v0, 0x14($s0)
    ctx->pc = 0x259e5cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
    // 0x259e60: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x259e60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x259e64: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x259E64u;
    {
        const bool branch_taken_0x259e64 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x259E68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259E64u;
        // 0x259e68: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x259e64) {
            ctx->pc = 0x259E78u;
            goto label_259e78;
        }
    }
    ctx->pc = 0x259E6Cu;
    // 0x259e6c: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x259e6cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x259e70: 0xc04f6c6  jal         func_13DB18
    ctx->pc = 0x259E70u;
    SET_GPR_U32(ctx, 31, 0x259E78u);
    ctx->pc = 0x259E74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259E70u;
    // 0x259e74: 0x60282d  daddu       $a1, $v1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB18u, 0x259E70u, 0x259E78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259E78u;
label_259e78:
    // 0x259e78: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x259e78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
    // 0x259e7c: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x259E7Cu;
    {
        const bool branch_taken_0x259e7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x259e7c) {
            ctx->pc = 0x259E80u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x259E7Cu;
            // 0x259e80: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x259E90u;
            goto label_259e90;
        }
    }
    ctx->pc = 0x259E84u;
    // 0x259e84: 0xc0850e2  jal         func_214388
    ctx->pc = 0x259E84u;
    SET_GPR_U32(ctx, 31, 0x259E8Cu);
    ctx->pc = 0x259E88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259E84u;
    // 0x259e88: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x214388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x214388u, 0x259E84u, 0x259E8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259E8Cu;
label_259e8c:
    // 0x259e8c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x259e8cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_259e90:
    // 0x259e90: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x259e90u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x259e94: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x259e94u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x259e98: 0x3e00008  jr          $ra
    ctx->pc = 0x259E98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x259E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259E98u;
        // 0x259e9c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x259E98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x259EA0u;
}
