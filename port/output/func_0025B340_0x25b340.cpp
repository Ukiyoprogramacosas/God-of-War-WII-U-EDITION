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

// Function: func_0025B340
// Address: 0x25b340 - 0x25b388
void func_0025B340_0x25b340(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0025B340_0x25b340");
#endif

    switch (ctx->pc) {
        case 0x25b35cu: goto label_25b35c;
        default: break;
    }

    ctx->pc = 0x25b340u;

    // 0x25b340: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x25b340u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x25b344: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x25b344u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x25b348: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x25b348u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25b34c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x25b34cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x25b350: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x25b350u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x25b354: 0xc096402  jal         func_259008
    ctx->pc = 0x25B354u;
    SET_GPR_U32(ctx, 31, 0x25B35Cu);
    ctx->pc = 0x25B358u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25B354u;
    // 0x25b358: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x259008u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x259008u, 0x25B354u, 0x25B35Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25B35Cu;
label_25b35c:
    // 0x25b35c: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x25b35cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
    // 0x25b360: 0xae110004  sw          $s1, 0x4($s0)
    ctx->pc = 0x25b360u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 17));
    // 0x25b364: 0x24633558  addiu       $v1, $v1, 0x3558
    ctx->pc = 0x25b364u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 13656));
    // 0x25b368: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x25b368u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25b36c: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x25b36cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x25b370: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x25b370u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x25b374: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x25b374u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25b378: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x25b378u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25b37c: 0x3e00008  jr          $ra
    ctx->pc = 0x25B37Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25B380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B37Cu;
        // 0x25b380: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25B37Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25B384u;
    // 0x25b384: 0x0  nop
    ctx->pc = 0x25b384u;
    // NOP
    ctx->pc = 0x25b388u;
}
