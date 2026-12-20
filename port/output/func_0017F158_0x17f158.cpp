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

// Function: func_0017F158
// Address: 0x17f158 - 0x17f1b0
void func_0017F158_0x17f158(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0017F158_0x17f158");
#endif

    switch (ctx->pc) {
        case 0x17f184u: goto label_17f184;
        case 0x17f198u: goto label_17f198;
        default: break;
    }

    ctx->pc = 0x17f158u;

    // 0x17f158: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x17f158u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x17f15c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x17f15cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x17f160: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x17f160u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17f164: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x17f164u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x17f168: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x17f168u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x17f16c: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x17f16cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17f170: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x17f170u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17f174: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x17f174u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x17f178: 0x8e05000c  lw          $a1, 0xC($s0)
    ctx->pc = 0x17f178u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x17f17c: 0xc0a24a5  jal         func_289294
    ctx->pc = 0x17F17Cu;
    SET_GPR_U32(ctx, 31, 0x17F184u);
    ctx->pc = 0x17F180u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17F17Cu;
    // 0x17f180: 0x452821  addu        $a1, $v0, $a1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x289294u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x289294u, 0x17F17Cu, 0x17F184u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17F184u;
label_17f184:
    // 0x17f184: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x17f184u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x17f188: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x17f188u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17f18c: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x17f18cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x17f190: 0xc05fc12  jal         func_17F048
    ctx->pc = 0x17F190u;
    SET_GPR_U32(ctx, 31, 0x17F198u);
    ctx->pc = 0x17F194u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17F190u;
    // 0x17f194: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17F048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17F048u, 0x17F190u, 0x17F198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17F198u;
label_17f198:
    // 0x17f198: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x17f198u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x17f19c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x17f19cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x17f1a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x17f1a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x17f1a4: 0x3e00008  jr          $ra
    ctx->pc = 0x17F1A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17F1A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17F1A4u;
        // 0x17f1a8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17F1A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17F1ACu;
    // 0x17f1ac: 0x0  nop
    ctx->pc = 0x17f1acu;
    // NOP
    ctx->pc = 0x17f1b0u;
}
