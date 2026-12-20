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

// Function: func_00297D68
// Address: 0x297d68 - 0x297d78
void func_00297D68_0x297d68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00297D68_0x297d68");
#endif

    ctx->pc = 0x297d68u;

    // 0x297d68: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x297d68u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x297d6c: 0x80a4f10  j           func_293C40
    ctx->pc = 0x297D6Cu;
    ctx->pc = 0x297D70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x297D6Cu;
    // 0x297d70: 0x8c444b4c  lw          $a0, 0x4B4C($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 19276)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x293C40u;
    func_00293C40_0x293c40(rdram, ctx, runtime); return;
    ctx->pc = 0x297D74u;
    // 0x297d74: 0x0  nop
    ctx->pc = 0x297d74u;
    // NOP
    ctx->pc = 0x297d78u;
}
