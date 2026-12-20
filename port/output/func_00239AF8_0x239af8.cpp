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

// Function: func_00239AF8
// Address: 0x239af8 - 0x239b28
void func_00239AF8_0x239af8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00239AF8_0x239af8");
#endif

    switch (ctx->pc) {
        case 0x239b18u: goto label_239b18;
        default: break;
    }

    ctx->pc = 0x239af8u;

    // 0x239af8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x239af8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x239afc: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x239afcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x239b00: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x239b00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x239b04: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x239b04u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x239b08: 0x24420308  addiu       $v0, $v0, 0x308
    ctx->pc = 0x239b08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 776));
    // 0x239b0c: 0xac62000c  sw          $v0, 0xC($v1)
    ctx->pc = 0x239b0cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 2));
    // 0x239b10: 0xc0602a0  jal         func_180A80
    ctx->pc = 0x239B10u;
    SET_GPR_U32(ctx, 31, 0x239B18u);
    ctx->pc = 0x239B14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x239B10u;
    // 0x239b14: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x180A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x180A80u, 0x239B10u, 0x239B18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x239B18u;
label_239b18:
    // 0x239b18: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x239b18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x239b1c: 0x3e00008  jr          $ra
    ctx->pc = 0x239B1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x239B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239B1Cu;
        // 0x239b20: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x239B1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x239B24u;
    // 0x239b24: 0x0  nop
    ctx->pc = 0x239b24u;
    // NOP
    ctx->pc = 0x239b28u;
}
