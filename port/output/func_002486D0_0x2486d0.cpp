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

// Function: func_002486D0
// Address: 0x2486d0 - 0x248708
void func_002486D0_0x2486d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002486D0_0x2486d0");
#endif

    switch (ctx->pc) {
        case 0x2486f8u: goto label_2486f8;
        default: break;
    }

    ctx->pc = 0x2486d0u;

    // 0x2486d0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2486d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2486d4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2486d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2486d8: 0x94a20010  lhu         $v0, 0x10($a1)
    ctx->pc = 0x2486d8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x2486dc: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2486dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x2486e0: 0xa4a20010  sh          $v0, 0x10($a1)
    ctx->pc = 0x2486e0u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 16), (uint16_t)GPR_U32(ctx, 2));
    // 0x2486e4: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x2486e4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x2486e8: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2486E8u;
    {
        const bool branch_taken_0x2486e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2486ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2486E8u;
        // 0x2486ec: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2486e8) {
            ctx->pc = 0x248700u;
            goto label_248700;
        }
    }
    ctx->pc = 0x2486F0u;
    // 0x2486f0: 0xc060b1a  jal         func_182C68
    ctx->pc = 0x2486F0u;
    SET_GPR_U32(ctx, 31, 0x2486F8u);
    ctx->pc = 0x2486F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2486F0u;
    // 0x2486f4: 0x94a50012  lhu         $a1, 0x12($a1) (Delay Slot)
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 18)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x182C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x182C68u, 0x2486F0u, 0x2486F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2486F8u;
label_2486f8:
    // 0x2486f8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2486f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2486fc: 0x0  nop
    ctx->pc = 0x2486fcu;
    // NOP
label_248700:
    // 0x248700: 0x3e00008  jr          $ra
    ctx->pc = 0x248700u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x248704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x248700u;
        // 0x248704: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x248700u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x248708u;
}
