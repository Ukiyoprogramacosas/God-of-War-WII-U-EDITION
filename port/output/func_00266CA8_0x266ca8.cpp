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

// Function: func_00266CA8
// Address: 0x266ca8 - 0x266d00
void func_00266CA8_0x266ca8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00266CA8_0x266ca8");
#endif

    switch (ctx->pc) {
        case 0x266cd4u: goto label_266cd4;
        case 0x266ce8u: goto label_266ce8;
        default: break;
    }

    ctx->pc = 0x266ca8u;

    // 0x266ca8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x266ca8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x266cac: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x266cacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x266cb0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x266cb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x266cb4: 0x24423a98  addiu       $v0, $v0, 0x3A98
    ctx->pc = 0x266cb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15000));
    // 0x266cb8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x266cb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x266cbc: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x266cbcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x266cc0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x266cc0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x266cc4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x266cc4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x266cc8: 0xae220058  sw          $v0, 0x58($s1)
    ctx->pc = 0x266cc8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 88), GPR_U32(ctx, 2));
    // 0x266ccc: 0xc08eba0  jal         func_23AE80
    ctx->pc = 0x266CCCu;
    SET_GPR_U32(ctx, 31, 0x266CD4u);
    ctx->pc = 0x266CD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x266CCCu;
    // 0x266cd0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23AE80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23AE80u, 0x266CCCu, 0x266CD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x266CD4u;
label_266cd4:
    // 0x266cd4: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x266cd4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x266cd8: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x266CD8u;
    {
        const bool branch_taken_0x266cd8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x266CDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266CD8u;
        // 0x266cdc: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x266cd8) {
            ctx->pc = 0x266CECu;
            goto label_266cec;
        }
    }
    ctx->pc = 0x266CE0u;
    // 0x266ce0: 0xc08ebf6  jal         func_23AFD8
    ctx->pc = 0x266CE0u;
    SET_GPR_U32(ctx, 31, 0x266CE8u);
    ctx->pc = 0x266CE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x266CE0u;
    // 0x266ce4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23AFD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23AFD8u, 0x266CE0u, 0x266CE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x266CE8u;
label_266ce8:
    // 0x266ce8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x266ce8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_266cec:
    // 0x266cec: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x266cecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x266cf0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x266cf0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x266cf4: 0x3e00008  jr          $ra
    ctx->pc = 0x266CF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x266CF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266CF4u;
        // 0x266cf8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x266CF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x266CFCu;
    // 0x266cfc: 0x0  nop
    ctx->pc = 0x266cfcu;
    // NOP
    ctx->pc = 0x266d00u;
}
