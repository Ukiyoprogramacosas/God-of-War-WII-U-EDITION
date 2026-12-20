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

// Function: func_00240488
// Address: 0x240488 - 0x2404c0
void func_00240488_0x240488(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00240488_0x240488");
#endif

    switch (ctx->pc) {
        case 0x24049cu: goto label_24049c;
        default: break;
    }

    ctx->pc = 0x240488u;

    // 0x240488: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x240488u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x24048c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x24048cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x240490: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x240490u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x240494: 0xc0964e8  jal         func_2593A0
    ctx->pc = 0x240494u;
    SET_GPR_U32(ctx, 31, 0x24049Cu);
    ctx->pc = 0x240498u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x240494u;
    // 0x240498: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2593A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2593A0u, 0x240494u, 0x24049Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24049Cu;
label_24049c:
    // 0x24049c: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x24049cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
    // 0x2404a0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x2404a0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2404a4: 0x24632548  addiu       $v1, $v1, 0x2548
    ctx->pc = 0x2404a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 9544));
    // 0x2404a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2404a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2404ac: 0xae030008  sw          $v1, 0x8($s0)
    ctx->pc = 0x2404acu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 3));
    // 0x2404b0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2404b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2404b4: 0x3e00008  jr          $ra
    ctx->pc = 0x2404B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2404B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2404B4u;
        // 0x2404b8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2404B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2404BCu;
    // 0x2404bc: 0x0  nop
    ctx->pc = 0x2404bcu;
    // NOP
    ctx->pc = 0x2404c0u;
}
