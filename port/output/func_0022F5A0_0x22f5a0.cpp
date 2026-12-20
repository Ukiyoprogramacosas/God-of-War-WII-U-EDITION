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

// Function: func_0022F5A0
// Address: 0x22f5a0 - 0x22f5e0
void func_0022F5A0_0x22f5a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0022F5A0_0x22f5a0");
#endif

    switch (ctx->pc) {
        case 0x22f5b0u: goto label_22f5b0;
        default: break;
    }

    ctx->pc = 0x22f5a0u;

    // 0x22f5a0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x22f5a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x22f5a4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x22f5a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x22f5a8: 0xc08b610  jal         func_22D840
    ctx->pc = 0x22F5A8u;
    SET_GPR_U32(ctx, 31, 0x22F5B0u);
    ctx->pc = 0x22D840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22D840u, 0x22F5A8u, 0x22F5B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22F5B0u;
label_22f5b0:
    // 0x22f5b0: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x22f5b0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
    // 0x22f5b4: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x22f5b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x22f5b8: 0x3c04002a  lui         $a0, 0x2A
    ctx->pc = 0x22f5b8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)42 << 16));
    // 0x22f5bc: 0x3c05002a  lui         $a1, 0x2A
    ctx->pc = 0x22f5bcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)42 << 16));
    // 0x22f5c0: 0xac6212a8  sw          $v0, 0x12A8($v1)
    ctx->pc = 0x22f5c0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x2A12A8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2A12A8u, _value); } while (0);
    // 0x22f5c4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x22f5c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22f5c8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x22f5c8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22f5cc: 0xac8012b0  sw          $zero, 0x12B0($a0)
    ctx->pc = 0x22f5ccu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x2A12B0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2A12B0u, _value); } while (0);
    // 0x22f5d0: 0xaca012ac  sw          $zero, 0x12AC($a1)
    ctx->pc = 0x22f5d0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x2A12ACu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2A12ACu, _value); } while (0);
    // 0x22f5d4: 0x3e00008  jr          $ra
    ctx->pc = 0x22F5D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22F5D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F5D4u;
        // 0x22f5d8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22F5D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22F5DCu;
    // 0x22f5dc: 0x0  nop
    ctx->pc = 0x22f5dcu;
    // NOP
    ctx->pc = 0x22f5e0u;
}
