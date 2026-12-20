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

// Function: func_00236158
// Address: 0x236158 - 0x2361b0
void func_00236158_0x236158(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00236158_0x236158");
#endif

    switch (ctx->pc) {
        case 0x236178u: goto label_236178;
        case 0x23618cu: goto label_23618c;
        case 0x236198u: goto label_236198;
        default: break;
    }

    ctx->pc = 0x236158u;

    // 0x236158: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x236158u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x23615c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x23615cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x236160: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x236160u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x236164: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x236164u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x236168: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x236168u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23616c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x23616cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x236170: 0xc08e646  jal         func_239918
    ctx->pc = 0x236170u;
    SET_GPR_U32(ctx, 31, 0x236178u);
    ctx->pc = 0x236174u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x236170u;
    // 0x236174: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x239918u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x239918u, 0x236170u, 0x236178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236178u;
label_236178:
    // 0x236178: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x236178u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x23617c: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x23617Cu;
    {
        const bool branch_taken_0x23617c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x236180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23617Cu;
        // 0x236180: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23617c) {
            ctx->pc = 0x23619Cu;
            goto label_23619c;
        }
    }
    ctx->pc = 0x236184u;
    // 0x236184: 0xc05fa66  jal         func_17E998
    ctx->pc = 0x236184u;
    SET_GPR_U32(ctx, 31, 0x23618Cu);
    ctx->pc = 0x17E998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E998u, 0x236184u, 0x23618Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23618Cu;
label_23618c:
    // 0x23618c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x23618cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x236190: 0xc04f6c6  jal         func_13DB18
    ctx->pc = 0x236190u;
    SET_GPR_U32(ctx, 31, 0x236198u);
    ctx->pc = 0x236194u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x236190u;
    // 0x236194: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB18u, 0x236190u, 0x236198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236198u;
label_236198:
    // 0x236198: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x236198u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_23619c:
    // 0x23619c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x23619cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2361a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2361a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2361a4: 0x3e00008  jr          $ra
    ctx->pc = 0x2361A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2361A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2361A4u;
        // 0x2361a8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2361A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2361ACu;
    // 0x2361ac: 0x0  nop
    ctx->pc = 0x2361acu;
    // NOP
    ctx->pc = 0x2361b0u;
}
