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

// Function: func_00296798
// Address: 0x296798 - 0x2967d0
void func_00296798_0x296798(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00296798_0x296798");
#endif

    switch (ctx->pc) {
        case 0x2967a8u: goto label_2967a8;
        case 0x2967b8u: goto label_2967b8;
        default: break;
    }

    ctx->pc = 0x296798u;

    // 0x296798: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x296798u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x29679c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x29679cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2967a0: 0xc0a51be  jal         func_2946F8
    ctx->pc = 0x2967A0u;
    SET_GPR_U32(ctx, 31, 0x2967A8u);
    ctx->pc = 0x2967A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2967A0u;
    // 0x2967a4: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2946F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2946F8u, 0x2967A0u, 0x2967A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2967A8u;
label_2967a8:
    // 0x2967a8: 0x3c030032  lui         $v1, 0x32
    ctx->pc = 0x2967a8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)50 << 16));
    // 0x2967ac: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x2967acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x2967b0: 0xc0a4e54  jal         func_293950
    ctx->pc = 0x2967B0u;
    SET_GPR_U32(ctx, 31, 0x2967B8u);
    ctx->pc = 0x2967B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2967B0u;
    // 0x2967b4: 0x8c657894  lw          $a1, 0x7894($v1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 30868)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x293950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x293950u, 0x2967B0u, 0x2967B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2967B8u;
label_2967b8:
    // 0x2967b8: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x2967b8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
    // 0x2967bc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2967bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2967c0: 0xac604ab8  sw          $zero, 0x4AB8($v1)
    ctx->pc = 0x2967c0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x2A4AB8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2A4AB8u, _value); } while (0);
    // 0x2967c4: 0x3e00008  jr          $ra
    ctx->pc = 0x2967C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2967C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2967C4u;
        // 0x2967c8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2967C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2967CCu;
    // 0x2967cc: 0x0  nop
    ctx->pc = 0x2967ccu;
    // NOP
    ctx->pc = 0x2967d0u;
}
