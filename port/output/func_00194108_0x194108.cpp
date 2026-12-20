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

// Function: func_00194108
// Address: 0x194108 - 0x194158
void func_00194108_0x194108(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00194108_0x194108");
#endif

    switch (ctx->pc) {
        case 0x19414cu: goto label_19414c;
        default: break;
    }

    ctx->pc = 0x194108u;

    // 0x194108: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x194108u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x19410c: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x19410cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
    // 0x194110: 0x8c43e8b4  lw          $v1, -0x174C($v0)
    ctx->pc = 0x194110u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x32E8B4u));
    // 0x194114: 0x3c05002b  lui         $a1, 0x2B
    ctx->pc = 0x194114u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)43 << 16));
    // 0x194118: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x194118u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x19411c: 0x8c6600d4  lw          $a2, 0xD4($v1)
    ctx->pc = 0x19411cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 212)));
    // 0x194120: 0x8c640044  lw          $a0, 0x44($v1)
    ctx->pc = 0x194120u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 68)));
    // 0x194124: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x194124u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x194128: 0x822018  mult        $a0, $a0, $v0
    ctx->pc = 0x194128u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x19412c: 0x63080  sll         $a2, $a2, 2
    ctx->pc = 0x19412cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x194130: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x194130u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
    // 0x194134: 0x24a53650  addiu       $a1, $a1, 0x3650
    ctx->pc = 0x194134u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 13904));
    // 0x194138: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x194138u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x19413c: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x19413cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x194140: 0xc23021  addu        $a2, $a2, $v0
    ctx->pc = 0x194140u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x194144: 0xc061e64  jal         func_187990
    ctx->pc = 0x194144u;
    SET_GPR_U32(ctx, 31, 0x19414Cu);
    ctx->pc = 0x194148u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x194144u;
    // 0x194148: 0x8cc40000  lw          $a0, 0x0($a2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x187990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x187990u, 0x194144u, 0x19414Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19414Cu;
label_19414c:
    // 0x19414c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x19414cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x194150: 0x3e00008  jr          $ra
    ctx->pc = 0x194150u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x194154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194150u;
        // 0x194154: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x194150u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x194158u;
}
