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

// Function: func_0019F830
// Address: 0x19f830 - 0x19f868
void func_0019F830_0x19f830(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0019F830_0x19f830");
#endif

    switch (ctx->pc) {
        case 0x19f85cu: goto label_19f85c;
        default: break;
    }

    ctx->pc = 0x19f830u;

    // 0x19f830: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x19f830u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
    // 0x19f834: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x19f834u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x19f838: 0x9062c9f8  lbu         $v0, -0x3608($v1)
    ctx->pc = 0x19f838u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x29C9F8u));
    // 0x19f83c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x19f83cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x19f840: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x19f840u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x19f844: 0xa062c9f8  sb          $v0, -0x3608($v1)
    ctx->pc = 0x19f844u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x29C9F8u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x29C9F8u, _value); } while (0);
    // 0x19f848: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x19f848u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x19f84c: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x19F84Cu;
    {
        const bool branch_taken_0x19f84c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x19F850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F84Cu;
        // 0x19f850: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19f84c) {
            ctx->pc = 0x19F860u;
            goto label_19f860;
        }
    }
    ctx->pc = 0x19F854u;
    // 0x19f854: 0xc067dee  jal         func_19F7B8
    ctx->pc = 0x19F854u;
    SET_GPR_U32(ctx, 31, 0x19F85Cu);
    ctx->pc = 0x19F7B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19F7B8u, 0x19F854u, 0x19F85Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F85Cu;
label_19f85c:
    // 0x19f85c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x19f85cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_19f860:
    // 0x19f860: 0x3e00008  jr          $ra
    ctx->pc = 0x19F860u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19F864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F860u;
        // 0x19f864: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19F860u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19F868u;
}
