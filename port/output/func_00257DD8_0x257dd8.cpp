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

// Function: func_00257DD8
// Address: 0x257dd8 - 0x257e20
void func_00257DD8_0x257dd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00257DD8_0x257dd8");
#endif

    switch (ctx->pc) {
        case 0x257df8u: goto label_257df8;
        case 0x257e0cu: goto label_257e0c;
        default: break;
    }

    ctx->pc = 0x257dd8u;

    // 0x257dd8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x257dd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x257ddc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x257ddcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x257de0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x257de0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x257de4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x257de4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x257de8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x257de8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x257dec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x257decu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x257df0: 0xc04e1d0  jal         func_138740
    ctx->pc = 0x257DF0u;
    SET_GPR_U32(ctx, 31, 0x257DF8u);
    ctx->pc = 0x257DF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x257DF0u;
    // 0x257df4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138740u, 0x257DF0u, 0x257DF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x257DF8u;
label_257df8:
    // 0x257df8: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x257df8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x257dfc: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x257DFCu;
    {
        const bool branch_taken_0x257dfc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x257E00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257DFCu;
        // 0x257e00: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x257dfc) {
            ctx->pc = 0x257E10u;
            goto label_257e10;
        }
    }
    ctx->pc = 0x257E04u;
    // 0x257e04: 0xc08f306  jal         func_23CC18
    ctx->pc = 0x257E04u;
    SET_GPR_U32(ctx, 31, 0x257E0Cu);
    ctx->pc = 0x257E08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x257E04u;
    // 0x257e08: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23CC18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23CC18u, 0x257E04u, 0x257E0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x257E0Cu;
label_257e0c:
    // 0x257e0c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x257e0cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_257e10:
    // 0x257e10: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x257e10u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x257e14: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x257e14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x257e18: 0x3e00008  jr          $ra
    ctx->pc = 0x257E18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x257E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257E18u;
        // 0x257e1c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x257E18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x257E20u;
}
