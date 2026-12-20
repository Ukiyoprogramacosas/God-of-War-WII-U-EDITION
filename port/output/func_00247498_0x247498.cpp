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

// Function: func_00247498
// Address: 0x247498 - 0x2474d0
void func_00247498_0x247498(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00247498_0x247498");
#endif

    switch (ctx->pc) {
        case 0x2474c0u: goto label_2474c0;
        default: break;
    }

    ctx->pc = 0x247498u;

    // 0x247498: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x247498u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x24749c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x24749cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2474a0: 0x94a20010  lhu         $v0, 0x10($a1)
    ctx->pc = 0x2474a0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x2474a4: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2474a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x2474a8: 0xa4a20010  sh          $v0, 0x10($a1)
    ctx->pc = 0x2474a8u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 16), (uint16_t)GPR_U32(ctx, 2));
    // 0x2474ac: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x2474acu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x2474b0: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2474B0u;
    {
        const bool branch_taken_0x2474b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2474B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2474B0u;
        // 0x2474b4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2474b0) {
            ctx->pc = 0x2474C8u;
            goto label_2474c8;
        }
    }
    ctx->pc = 0x2474B8u;
    // 0x2474b8: 0xc060b1a  jal         func_182C68
    ctx->pc = 0x2474B8u;
    SET_GPR_U32(ctx, 31, 0x2474C0u);
    ctx->pc = 0x2474BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2474B8u;
    // 0x2474bc: 0x94a50012  lhu         $a1, 0x12($a1) (Delay Slot)
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 18)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x182C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x182C68u, 0x2474B8u, 0x2474C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2474C0u;
label_2474c0:
    // 0x2474c0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2474c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2474c4: 0x0  nop
    ctx->pc = 0x2474c4u;
    // NOP
label_2474c8:
    // 0x2474c8: 0x3e00008  jr          $ra
    ctx->pc = 0x2474C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2474CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2474C8u;
        // 0x2474cc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2474C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2474D0u;
}
