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

// Function: func_00239D58
// Address: 0x239d58 - 0x239d90
void func_00239D58_0x239d58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00239D58_0x239d58");
#endif

    ctx->pc = 0x239d58u;

    // 0x239d58: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x239d58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x239d5c: 0x3c030780  lui         $v1, 0x780
    ctx->pc = 0x239d5cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1920 << 16));
    // 0x239d60: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x239d60u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x239d64: 0x94420000  lhu         $v0, 0x0($v0)
    ctx->pc = 0x239d64u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x239d68: 0x30437fff  andi        $v1, $v0, 0x7FFF
    ctx->pc = 0x239d68u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32767);
    // 0x239d6c: 0x30428000  andi        $v0, $v0, 0x8000
    ctx->pc = 0x239d6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32768);
    // 0x239d70: 0x31b40  sll         $v1, $v1, 13
    ctx->pc = 0x239d70u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 13));
    // 0x239d74: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x239d74u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x239d78: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x239d78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x239d7c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x239d7cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x239d80: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x239d80u;
    ctx->f[0] = ps2FpuDivide(ctx->fcr31, ctx->f[0], ctx->f[1]);
    // 0x239d84: 0x3e00008  jr          $ra
    ctx->pc = 0x239D84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x239D84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x239D8Cu;
    // 0x239d8c: 0x0  nop
    ctx->pc = 0x239d8cu;
    // NOP
    ctx->pc = 0x239d90u;
}
