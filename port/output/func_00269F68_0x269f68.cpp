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

// Function: func_00269F68
// Address: 0x269f68 - 0x269fb0
void func_00269F68_0x269f68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00269F68_0x269f68");
#endif

    switch (ctx->pc) {
        case 0x269f88u: goto label_269f88;
        case 0x269f9cu: goto label_269f9c;
        default: break;
    }

    ctx->pc = 0x269f68u;

    // 0x269f68: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x269f68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x269f6c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x269f6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x269f70: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x269f70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x269f74: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x269f74u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x269f78: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x269f78u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x269f7c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x269f7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x269f80: 0xc09640e  jal         func_259038
    ctx->pc = 0x269F80u;
    SET_GPR_U32(ctx, 31, 0x269F88u);
    ctx->pc = 0x269F84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x269F80u;
    // 0x269f84: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x259038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x259038u, 0x269F80u, 0x269F88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x269F88u;
label_269f88:
    // 0x269f88: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x269f88u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x269f8c: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x269F8Cu;
    {
        const bool branch_taken_0x269f8c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x269F90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x269F8Cu;
        // 0x269f90: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x269f8c) {
            ctx->pc = 0x269FA0u;
            goto label_269fa0;
        }
    }
    ctx->pc = 0x269F94u;
    // 0x269f94: 0xc098cb4  jal         func_2632D0
    ctx->pc = 0x269F94u;
    SET_GPR_U32(ctx, 31, 0x269F9Cu);
    ctx->pc = 0x269F98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x269F94u;
    // 0x269f98: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2632D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2632D0u, 0x269F94u, 0x269F9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x269F9Cu;
label_269f9c:
    // 0x269f9c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x269f9cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_269fa0:
    // 0x269fa0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x269fa0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x269fa4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x269fa4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x269fa8: 0x3e00008  jr          $ra
    ctx->pc = 0x269FA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x269FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x269FA8u;
        // 0x269fac: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x269FA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x269FB0u;
}
