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

// Function: func_00259640
// Address: 0x259640 - 0x259688
void func_00259640_0x259640(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00259640_0x259640");
#endif

    switch (ctx->pc) {
        case 0x259660u: goto label_259660;
        case 0x259670u: goto label_259670;
        default: break;
    }

    ctx->pc = 0x259640u;

    // 0x259640: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x259640u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x259644: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x259644u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x259648: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x259648u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x25964c: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x25964cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x259650: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x259650u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x259654: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x259654u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x259658: 0xc04f684  jal         func_13DA10
    ctx->pc = 0x259658u;
    SET_GPR_U32(ctx, 31, 0x259660u);
    ctx->pc = 0x25965Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259658u;
    // 0x25965c: 0x8c840048  lw          $a0, 0x48($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 72)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DA10u, 0x259658u, 0x259660u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259660u;
label_259660:
    // 0x259660: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x259660u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x259664: 0x26260008  addiu       $a2, $s1, 0x8
    ctx->pc = 0x259664u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x259668: 0xc059930  jal         func_1664C0
    ctx->pc = 0x259668u;
    SET_GPR_U32(ctx, 31, 0x259670u);
    ctx->pc = 0x25966Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259668u;
    // 0x25966c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1664C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1664C0u, 0x259668u, 0x259670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259670u;
label_259670:
    // 0x259670: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x259670u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x259674: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x259674u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x259678: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x259678u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25967c: 0x3e00008  jr          $ra
    ctx->pc = 0x25967Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x259680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25967Cu;
        // 0x259680: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25967Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x259684u;
    // 0x259684: 0x0  nop
    ctx->pc = 0x259684u;
    // NOP
    ctx->pc = 0x259688u;
}
