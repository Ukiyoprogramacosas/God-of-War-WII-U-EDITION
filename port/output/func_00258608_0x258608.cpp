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

// Function: func_00258608
// Address: 0x258608 - 0x258650
void func_00258608_0x258608(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00258608_0x258608");
#endif

    switch (ctx->pc) {
        case 0x258628u: goto label_258628;
        case 0x25863cu: goto label_25863c;
        default: break;
    }

    ctx->pc = 0x258608u;

    // 0x258608: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x258608u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x25860c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x25860cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x258610: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x258610u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x258614: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x258614u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x258618: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x258618u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25861c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x25861cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x258620: 0xc08f178  jal         func_23C5E0
    ctx->pc = 0x258620u;
    SET_GPR_U32(ctx, 31, 0x258628u);
    ctx->pc = 0x258624u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x258620u;
    // 0x258624: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C5E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C5E0u, 0x258620u, 0x258628u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x258628u;
label_258628:
    // 0x258628: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x258628u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x25862c: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x25862Cu;
    {
        const bool branch_taken_0x25862c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x258630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25862Cu;
        // 0x258630: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25862c) {
            ctx->pc = 0x258640u;
            goto label_258640;
        }
    }
    ctx->pc = 0x258634u;
    // 0x258634: 0xc08f1d2  jal         func_23C748
    ctx->pc = 0x258634u;
    SET_GPR_U32(ctx, 31, 0x25863Cu);
    ctx->pc = 0x258638u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x258634u;
    // 0x258638: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C748u, 0x258634u, 0x25863Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25863Cu;
label_25863c:
    // 0x25863c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x25863cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_258640:
    // 0x258640: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x258640u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x258644: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x258644u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x258648: 0x3e00008  jr          $ra
    ctx->pc = 0x258648u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25864Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258648u;
        // 0x25864c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x258648u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x258650u;
}
