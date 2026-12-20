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

// Function: func_0017F3F8
// Address: 0x17f3f8 - 0x17f448
void func_0017F3F8_0x17f3f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0017F3F8_0x17f3f8");
#endif

    switch (ctx->pc) {
        case 0x17f42cu: goto label_17f42c;
        default: break;
    }

    ctx->pc = 0x17f3f8u;

    // 0x17f3f8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x17f3f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x17f3fc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x17f3fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x17f400: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x17f400u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x17f404: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x17f404u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17f408: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x17f408u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x17f40c: 0x96060020  lhu         $a2, 0x20($s0)
    ctx->pc = 0x17f40cu;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x17f410: 0x52080  sll         $a0, $a1, 2
    ctx->pc = 0x17f410u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x17f414: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x17f414u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x17f418: 0xc53023  subu        $a2, $a2, $a1
    ctx->pc = 0x17f418u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x17f41c: 0x24c6ffff  addiu       $a2, $a2, -0x1
    ctx->pc = 0x17f41cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x17f420: 0x24850004  addiu       $a1, $a0, 0x4
    ctx->pc = 0x17f420u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x17f424: 0xc0a24a5  jal         func_289294
    ctx->pc = 0x17F424u;
    SET_GPR_U32(ctx, 31, 0x17F42Cu);
    ctx->pc = 0x17F428u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17F424u;
    // 0x17f428: 0x63080  sll         $a2, $a2, 2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x289294u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x289294u, 0x17F424u, 0x17F42Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17F42Cu;
label_17f42c:
    // 0x17f42c: 0x96020020  lhu         $v0, 0x20($s0)
    ctx->pc = 0x17f42cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x17f430: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x17f430u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x17f434: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x17f434u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x17f438: 0xa6020020  sh          $v0, 0x20($s0)
    ctx->pc = 0x17f438u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 32), (uint16_t)GPR_U32(ctx, 2));
    // 0x17f43c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x17f43cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x17f440: 0x3e00008  jr          $ra
    ctx->pc = 0x17F440u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17F444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17F440u;
        // 0x17f444: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17F440u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17F448u;
}
