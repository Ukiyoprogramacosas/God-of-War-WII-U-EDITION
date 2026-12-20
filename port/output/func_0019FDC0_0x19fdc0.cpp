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

// Function: func_0019FDC0
// Address: 0x19fdc0 - 0x19fdf8
void func_0019FDC0_0x19fdc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0019FDC0_0x19fdc0");
#endif

    switch (ctx->pc) {
        case 0x19fdecu: goto label_19fdec;
        default: break;
    }

    ctx->pc = 0x19fdc0u;

    // 0x19fdc0: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x19fdc0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
    // 0x19fdc4: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x19fdc4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x19fdc8: 0x9062c9f9  lbu         $v0, -0x3607($v1)
    ctx->pc = 0x19fdc8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x29C9F9u));
    // 0x19fdcc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x19fdccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x19fdd0: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x19fdd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x19fdd4: 0xa062c9f9  sb          $v0, -0x3607($v1)
    ctx->pc = 0x19fdd4u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x29C9F9u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x29C9F9u, _value); } while (0);
    // 0x19fdd8: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x19fdd8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x19fddc: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x19FDDCu;
    {
        const bool branch_taken_0x19fddc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x19FDE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19FDDCu;
        // 0x19fde0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19fddc) {
            ctx->pc = 0x19FDF0u;
            goto label_19fdf0;
        }
    }
    ctx->pc = 0x19FDE4u;
    // 0x19fde4: 0xc067ee6  jal         func_19FB98
    ctx->pc = 0x19FDE4u;
    SET_GPR_U32(ctx, 31, 0x19FDECu);
    ctx->pc = 0x19FB98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19FB98u, 0x19FDE4u, 0x19FDECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19FDECu;
label_19fdec:
    // 0x19fdec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x19fdecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_19fdf0:
    // 0x19fdf0: 0x3e00008  jr          $ra
    ctx->pc = 0x19FDF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19FDF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19FDF0u;
        // 0x19fdf4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19FDF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19FDF8u;
}
