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

// Function: func_00171928
// Address: 0x171928 - 0x171970
void func_00171928_0x171928(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00171928_0x171928");
#endif

    switch (ctx->pc) {
        case 0x171948u: goto label_171948;
        case 0x171958u: goto label_171958;
        default: break;
    }

    ctx->pc = 0x171928u;

    // 0x171928: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x171928u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x17192c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x17192cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x171930: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x171930u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x171934: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x171934u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x171938: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x171938u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x17193c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x17193cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x171940: 0xc04f684  jal         func_13DA10
    ctx->pc = 0x171940u;
    SET_GPR_U32(ctx, 31, 0x171948u);
    ctx->pc = 0x171944u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x171940u;
    // 0x171944: 0x8e040048  lw          $a0, 0x48($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DA10u, 0x171940u, 0x171948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x171948u;
label_171948:
    // 0x171948: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x171948u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17194c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x17194cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x171950: 0xc05c188  jal         func_170620
    ctx->pc = 0x171950u;
    SET_GPR_U32(ctx, 31, 0x171958u);
    ctx->pc = 0x171954u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x171950u;
    // 0x171954: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x170620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x170620u, 0x171950u, 0x171958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x171958u;
label_171958:
    // 0x171958: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x171958u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x17195c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x17195cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x171960: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x171960u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x171964: 0x3e00008  jr          $ra
    ctx->pc = 0x171964u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x171968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171964u;
        // 0x171968: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x171964u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17196Cu;
    // 0x17196c: 0x0  nop
    ctx->pc = 0x17196cu;
    // NOP
    ctx->pc = 0x171970u;
}
