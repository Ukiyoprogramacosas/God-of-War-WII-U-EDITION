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

// Function: func_00247DC0
// Address: 0x247dc0 - 0x247df8
void func_00247DC0_0x247dc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00247DC0_0x247dc0");
#endif

    switch (ctx->pc) {
        case 0x247de8u: goto label_247de8;
        default: break;
    }

    ctx->pc = 0x247dc0u;

    // 0x247dc0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x247dc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x247dc4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x247dc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x247dc8: 0x94a20010  lhu         $v0, 0x10($a1)
    ctx->pc = 0x247dc8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x247dcc: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x247dccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x247dd0: 0xa4a20010  sh          $v0, 0x10($a1)
    ctx->pc = 0x247dd0u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 16), (uint16_t)GPR_U32(ctx, 2));
    // 0x247dd4: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x247dd4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x247dd8: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x247DD8u;
    {
        const bool branch_taken_0x247dd8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x247DDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247DD8u;
        // 0x247ddc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x247dd8) {
            ctx->pc = 0x247DF0u;
            goto label_247df0;
        }
    }
    ctx->pc = 0x247DE0u;
    // 0x247de0: 0xc060b1a  jal         func_182C68
    ctx->pc = 0x247DE0u;
    SET_GPR_U32(ctx, 31, 0x247DE8u);
    ctx->pc = 0x247DE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x247DE0u;
    // 0x247de4: 0x94a50012  lhu         $a1, 0x12($a1) (Delay Slot)
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 18)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x182C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x182C68u, 0x247DE0u, 0x247DE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x247DE8u;
label_247de8:
    // 0x247de8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x247de8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x247dec: 0x0  nop
    ctx->pc = 0x247decu;
    // NOP
label_247df0:
    // 0x247df0: 0x3e00008  jr          $ra
    ctx->pc = 0x247DF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x247DF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247DF0u;
        // 0x247df4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x247DF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x247DF8u;
}
