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

// Function: func_0025A588
// Address: 0x25a588 - 0x25a5e0
void func_0025A588_0x25a588(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0025A588_0x25a588");
#endif

    switch (ctx->pc) {
        case 0x25a5a8u: goto label_25a5a8;
        case 0x25a5bcu: goto label_25a5bc;
        case 0x25a5c8u: goto label_25a5c8;
        default: break;
    }

    ctx->pc = 0x25a588u;

    // 0x25a588: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x25a588u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x25a58c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x25a58cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x25a590: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x25a590u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x25a594: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x25a594u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25a598: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x25a598u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25a59c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x25a59cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x25a5a0: 0xc098e76  jal         func_2639D8
    ctx->pc = 0x25A5A0u;
    SET_GPR_U32(ctx, 31, 0x25A5A8u);
    ctx->pc = 0x25A5A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A5A0u;
    // 0x25a5a4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2639D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2639D8u, 0x25A5A0u, 0x25A5A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A5A8u;
label_25a5a8:
    // 0x25a5a8: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x25a5a8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x25a5ac: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x25A5ACu;
    {
        const bool branch_taken_0x25a5ac = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x25A5B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A5ACu;
        // 0x25a5b0: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25a5ac) {
            ctx->pc = 0x25A5CCu;
            goto label_25a5cc;
        }
    }
    ctx->pc = 0x25A5B4u;
    // 0x25a5b4: 0xc05fa6e  jal         func_17E9B8
    ctx->pc = 0x25A5B4u;
    SET_GPR_U32(ctx, 31, 0x25A5BCu);
    ctx->pc = 0x25A5B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A5B4u;
    // 0x25a5b8: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17E9B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E9B8u, 0x25A5B4u, 0x25A5BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A5BCu;
label_25a5bc:
    // 0x25a5bc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x25a5bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25a5c0: 0xc04f6c6  jal         func_13DB18
    ctx->pc = 0x25A5C0u;
    SET_GPR_U32(ctx, 31, 0x25A5C8u);
    ctx->pc = 0x25A5C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A5C0u;
    // 0x25a5c4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB18u, 0x25A5C0u, 0x25A5C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A5C8u;
label_25a5c8:
    // 0x25a5c8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x25a5c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_25a5cc:
    // 0x25a5cc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x25a5ccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25a5d0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x25a5d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25a5d4: 0x3e00008  jr          $ra
    ctx->pc = 0x25A5D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25A5D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A5D4u;
        // 0x25a5d8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25A5D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25A5DCu;
    // 0x25a5dc: 0x0  nop
    ctx->pc = 0x25a5dcu;
    // NOP
    ctx->pc = 0x25a5e0u;
}
