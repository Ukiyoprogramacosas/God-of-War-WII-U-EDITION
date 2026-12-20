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

// Function: func_002457A8
// Address: 0x2457a8 - 0x245808
void func_002457A8_0x2457a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002457A8_0x2457a8");
#endif

    switch (ctx->pc) {
        case 0x2457c0u: goto label_2457c0;
        case 0x2457d8u: goto label_2457d8;
        case 0x2457f0u: goto label_2457f0;
        default: break;
    }

    ctx->pc = 0x2457a8u;

    // 0x2457a8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2457a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2457ac: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x2457acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x2457b0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2457b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2457b4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2457b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2457b8: 0xc096408  jal         func_259020
    ctx->pc = 0x2457B8u;
    SET_GPR_U32(ctx, 31, 0x2457C0u);
    ctx->pc = 0x2457BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2457B8u;
    // 0x2457bc: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x259020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x259020u, 0x2457B8u, 0x2457C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2457C0u;
label_2457c0:
    // 0x2457c0: 0x26110008  addiu       $s1, $s0, 0x8
    ctx->pc = 0x2457c0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x2457c4: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x2457c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x2457c8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2457c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2457cc: 0x244285e8  addiu       $v0, $v0, -0x7A18
    ctx->pc = 0x2457ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936040));
    // 0x2457d0: 0xc096402  jal         func_259008
    ctx->pc = 0x2457D0u;
    SET_GPR_U32(ctx, 31, 0x2457D8u);
    ctx->pc = 0x2457D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2457D0u;
    // 0x2457d4: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x259008u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x259008u, 0x2457D0u, 0x2457D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2457D8u;
label_2457d8:
    // 0x2457d8: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x2457d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x2457dc: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x2457dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2457e0: 0x24421c88  addiu       $v0, $v0, 0x1C88
    ctx->pc = 0x2457e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7304));
    // 0x2457e4: 0x2604000c  addiu       $a0, $s0, 0xC
    ctx->pc = 0x2457e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    // 0x2457e8: 0xc096d8c  jal         func_25B630
    ctx->pc = 0x2457E8u;
    SET_GPR_U32(ctx, 31, 0x2457F0u);
    ctx->pc = 0x2457ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2457E8u;
    // 0x2457ec: 0xae020008  sw          $v0, 0x8($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25B630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25B630u, 0x2457E8u, 0x2457F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2457F0u;
label_2457f0:
    // 0x2457f0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x2457f0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2457f4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2457f4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2457f8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x2457f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2457fc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2457fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x245800: 0x3e00008  jr          $ra
    ctx->pc = 0x245800u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x245804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245800u;
        // 0x245804: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x245800u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x245808u;
}
