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

// Function: func_00266B40
// Address: 0x266b40 - 0x266b98
void func_00266B40_0x266b40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00266B40_0x266b40");
#endif

    switch (ctx->pc) {
        case 0x266b6cu: goto label_266b6c;
        case 0x266b80u: goto label_266b80;
        default: break;
    }

    ctx->pc = 0x266b40u;

    // 0x266b40: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x266b40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x266b44: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x266b44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x266b48: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x266b48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x266b4c: 0x244233a8  addiu       $v0, $v0, 0x33A8
    ctx->pc = 0x266b4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 13224));
    // 0x266b50: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x266b50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x266b54: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x266b54u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x266b58: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x266b58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x266b5c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x266b5cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x266b60: 0xae220058  sw          $v0, 0x58($s1)
    ctx->pc = 0x266b60u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 88), GPR_U32(ctx, 2));
    // 0x266b64: 0xc08eba0  jal         func_23AE80
    ctx->pc = 0x266B64u;
    SET_GPR_U32(ctx, 31, 0x266B6Cu);
    ctx->pc = 0x266B68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x266B64u;
    // 0x266b68: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23AE80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23AE80u, 0x266B64u, 0x266B6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x266B6Cu;
label_266b6c:
    // 0x266b6c: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x266b6cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x266b70: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x266B70u;
    {
        const bool branch_taken_0x266b70 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x266B74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266B70u;
        // 0x266b74: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x266b70) {
            ctx->pc = 0x266B84u;
            goto label_266b84;
        }
    }
    ctx->pc = 0x266B78u;
    // 0x266b78: 0xc08ebf6  jal         func_23AFD8
    ctx->pc = 0x266B78u;
    SET_GPR_U32(ctx, 31, 0x266B80u);
    ctx->pc = 0x266B7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x266B78u;
    // 0x266b7c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23AFD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23AFD8u, 0x266B78u, 0x266B80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x266B80u;
label_266b80:
    // 0x266b80: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x266b80u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_266b84:
    // 0x266b84: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x266b84u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x266b88: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x266b88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x266b8c: 0x3e00008  jr          $ra
    ctx->pc = 0x266B8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x266B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266B8Cu;
        // 0x266b90: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x266B8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x266B94u;
    // 0x266b94: 0x0  nop
    ctx->pc = 0x266b94u;
    // NOP
    ctx->pc = 0x266b98u;
}
