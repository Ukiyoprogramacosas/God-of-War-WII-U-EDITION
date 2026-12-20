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

// Function: func_00236B30
// Address: 0x236b30 - 0x236b88
void func_00236B30_0x236b30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00236B30_0x236b30");
#endif

    switch (ctx->pc) {
        case 0x236b5cu: goto label_236b5c;
        case 0x236b70u: goto label_236b70;
        default: break;
    }

    ctx->pc = 0x236b30u;

    // 0x236b30: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x236b30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x236b34: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x236b34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x236b38: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x236b38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x236b3c: 0x2442c9b8  addiu       $v0, $v0, -0x3648
    ctx->pc = 0x236b3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294953400));
    // 0x236b40: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x236b40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x236b44: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x236b44u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x236b48: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x236b48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x236b4c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x236b4cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x236b50: 0xae220078  sw          $v0, 0x78($s1)
    ctx->pc = 0x236b50u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 120), GPR_U32(ctx, 2));
    // 0x236b54: 0xc08e4a0  jal         func_239280
    ctx->pc = 0x236B54u;
    SET_GPR_U32(ctx, 31, 0x236B5Cu);
    ctx->pc = 0x236B58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x236B54u;
    // 0x236b58: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x239280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x239280u, 0x236B54u, 0x236B5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236B5Cu;
label_236b5c:
    // 0x236b5c: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x236b5cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x236b60: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x236B60u;
    {
        const bool branch_taken_0x236b60 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x236B64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236B60u;
        // 0x236b64: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x236b60) {
            ctx->pc = 0x236B74u;
            goto label_236b74;
        }
    }
    ctx->pc = 0x236B68u;
    // 0x236b68: 0xc04f6e6  jal         func_13DB98
    ctx->pc = 0x236B68u;
    SET_GPR_U32(ctx, 31, 0x236B70u);
    ctx->pc = 0x236B6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x236B68u;
    // 0x236b6c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DB98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB98u, 0x236B68u, 0x236B70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236B70u;
label_236b70:
    // 0x236b70: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x236b70u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_236b74:
    // 0x236b74: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x236b74u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x236b78: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x236b78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x236b7c: 0x3e00008  jr          $ra
    ctx->pc = 0x236B7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x236B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236B7Cu;
        // 0x236b80: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x236B7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x236B84u;
    // 0x236b84: 0x0  nop
    ctx->pc = 0x236b84u;
    // NOP
    ctx->pc = 0x236b88u;
}
