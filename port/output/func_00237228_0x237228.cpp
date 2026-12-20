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

// Function: func_00237228
// Address: 0x237228 - 0x237280
void func_00237228_0x237228(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00237228_0x237228");
#endif

    switch (ctx->pc) {
        case 0x237248u: goto label_237248;
        case 0x23725cu: goto label_23725c;
        case 0x237268u: goto label_237268;
        default: break;
    }

    ctx->pc = 0x237228u;

    // 0x237228: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x237228u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x23722c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x23722cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x237230: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x237230u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x237234: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x237234u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x237238: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x237238u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23723c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x23723cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x237240: 0xc0609f0  jal         func_1827C0
    ctx->pc = 0x237240u;
    SET_GPR_U32(ctx, 31, 0x237248u);
    ctx->pc = 0x237244u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x237240u;
    // 0x237244: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1827C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1827C0u, 0x237240u, 0x237248u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237248u;
label_237248:
    // 0x237248: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x237248u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x23724c: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x23724Cu;
    {
        const bool branch_taken_0x23724c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x237250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23724Cu;
        // 0x237250: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23724c) {
            ctx->pc = 0x23726Cu;
            goto label_23726c;
        }
    }
    ctx->pc = 0x237254u;
    // 0x237254: 0xc05fa6e  jal         func_17E9B8
    ctx->pc = 0x237254u;
    SET_GPR_U32(ctx, 31, 0x23725Cu);
    ctx->pc = 0x237258u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x237254u;
    // 0x237258: 0x2404003c  addiu       $a0, $zero, 0x3C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17E9B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E9B8u, 0x237254u, 0x23725Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23725Cu;
label_23725c:
    // 0x23725c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x23725cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x237260: 0xc04f6c6  jal         func_13DB18
    ctx->pc = 0x237260u;
    SET_GPR_U32(ctx, 31, 0x237268u);
    ctx->pc = 0x237264u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x237260u;
    // 0x237264: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB18u, 0x237260u, 0x237268u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237268u;
label_237268:
    // 0x237268: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x237268u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_23726c:
    // 0x23726c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x23726cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x237270: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x237270u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x237274: 0x3e00008  jr          $ra
    ctx->pc = 0x237274u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x237278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237274u;
        // 0x237278: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x237274u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23727Cu;
    // 0x23727c: 0x0  nop
    ctx->pc = 0x23727cu;
    // NOP
    ctx->pc = 0x237280u;
}
