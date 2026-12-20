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

// Function: func_0029BB78
// Address: 0x29bb78 - 0x29bb90
void func_0029BB78_0x29bb78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0029BB78_0x29bb78");
#endif

    ctx->pc = 0x29bb78u;

    // 0x29bb78: 0x3c04002a  lui         $a0, 0x2A
    ctx->pc = 0x29bb78u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)42 << 16));
    // 0x29bb7c: 0x3c050033  lui         $a1, 0x33
    ctx->pc = 0x29bb7cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)51 << 16));
    // 0x29bb80: 0x2484618c  addiu       $a0, $a0, 0x618C
    ctx->pc = 0x29bb80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 24972));
    // 0x29bb84: 0x80a1be2  j           func_286F88
    ctx->pc = 0x29BB84u;
    ctx->pc = 0x29BB88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29BB84u;
    // 0x29bb88: 0x24a5e830  addiu       $a1, $a1, -0x17D0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961200));
    ctx->in_delay_slot = false;
    ctx->pc = 0x286F88u;
    func_00286F88_0x286f88(rdram, ctx, runtime); return;
    ctx->pc = 0x29BB8Cu;
    // 0x29bb8c: 0x0  nop
    ctx->pc = 0x29bb8cu;
    // NOP
    ctx->pc = 0x29bb90u;
}
