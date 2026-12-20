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

// Function: func_0029A6C8
// Address: 0x29a6c8 - 0x29a700
void func_0029A6C8_0x29a6c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0029A6C8_0x29a6c8");
#endif

    ctx->pc = 0x29a6c8u;

    // 0x29a6c8: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x29a6c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x29a6cc: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x29a6ccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
    // 0x29a6d0: 0x3c040033  lui         $a0, 0x33
    ctx->pc = 0x29a6d0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)51 << 16));
    // 0x29a6d4: 0xac405b18  sw          $zero, 0x5B18($v0)
    ctx->pc = 0x29a6d4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x2A5B18u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2A5B18u, _value); } while (0);
    // 0x29a6d8: 0xac605b1c  sw          $zero, 0x5B1C($v1)
    ctx->pc = 0x29a6d8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x2A5B1Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2A5B1Cu, _value); } while (0);
    // 0x29a6dc: 0x2484d3c8  addiu       $a0, $a0, -0x2C38
    ctx->pc = 0x29a6dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294955976));
    // 0x29a6e0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x29a6e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29a6e4: 0x80a250f  j           func_28943C
    ctx->pc = 0x29A6E4u;
    ctx->pc = 0x29A6E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29A6E4u;
    // 0x29a6e8: 0x24060200  addiu       $a2, $zero, 0x200 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28943Cu;
    func_0028943C_0x28943c(rdram, ctx, runtime); return;
    ctx->pc = 0x29A6ECu;
    // 0x29a6ec: 0x0  nop
    ctx->pc = 0x29a6ecu;
    // NOP
    // 0x29a6f0: 0x27bd0050  addiu       $sp, $sp, 0x50
    ctx->pc = 0x29a6f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x29a6f4: 0x0  nop
    ctx->pc = 0x29a6f4u;
    // NOP
    // 0x29a6f8: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x29a6f8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
    // 0x29a6fc: 0x0  nop
    ctx->pc = 0x29a6fcu;
    // NOP
    ctx->pc = 0x29a700u;
}
