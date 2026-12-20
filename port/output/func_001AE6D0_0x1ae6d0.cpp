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

// Function: func_001AE6D0
// Address: 0x1ae6d0 - 0x1ae720
void func_001AE6D0_0x1ae6d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001AE6D0_0x1ae6d0");
#endif

    ctx->pc = 0x1ae6d0u;

    // 0x1ae6d0: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x1ae6d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x1ae6d4: 0x8c42cac8  lw          $v0, -0x3538($v0)
    ctx->pc = 0x1ae6d4u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x29CAC8u));
    // 0x1ae6d8: 0x84450048  lh          $a1, 0x48($v0)
    ctx->pc = 0x1ae6d8u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 72)));
    // 0x1ae6dc: 0x2402006c  addiu       $v0, $zero, 0x6C
    ctx->pc = 0x1ae6dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 108));
    // 0x1ae6e0: 0xa22818  mult        $a1, $a1, $v0
    ctx->pc = 0x1ae6e0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x1ae6e4: 0x3c020030  lui         $v0, 0x30
    ctx->pc = 0x1ae6e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48 << 16));
    // 0x1ae6e8: 0x24422668  addiu       $v0, $v0, 0x2668
    ctx->pc = 0x1ae6e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 9832));
    // 0x1ae6ec: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x1ae6ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x1ae6f0: 0x3c030030  lui         $v1, 0x30
    ctx->pc = 0x1ae6f0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)48 << 16));
    // 0x1ae6f4: 0x8ca20010  lw          $v0, 0x10($a1)
    ctx->pc = 0x1ae6f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x1ae6f8: 0x2463e6b8  addiu       $v1, $v1, -0x1948
    ctx->pc = 0x1ae6f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294960824));
    // 0x1ae6fc: 0x24660804  addiu       $a2, $v1, 0x804
    ctx->pc = 0x1ae6fcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 2052));
    // 0x1ae700: 0x2405001c  addiu       $a1, $zero, 0x1C
    ctx->pc = 0x1ae700u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x1ae704: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x1ae704u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1ae708: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x1ae708u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1ae70c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x1ae70cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1ae710: 0x84620004  lh          $v0, 0x4($v1)
    ctx->pc = 0x1ae710u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x1ae714: 0x451018  mult        $v0, $v0, $a1
    ctx->pc = 0x1ae714u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1ae718: 0x3e00008  jr          $ra
    ctx->pc = 0x1AE718u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1AE71Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE718u;
        // 0x1ae71c: 0x461021  addu        $v0, $v0, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AE718u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1AE720u;
}
