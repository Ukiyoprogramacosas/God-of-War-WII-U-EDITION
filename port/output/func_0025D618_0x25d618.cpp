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

// Function: func_0025D618
// Address: 0x25d618 - 0x25d678
void func_0025D618_0x25d618(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0025D618_0x25d618");
#endif

    switch (ctx->pc) {
        case 0x25d630u: goto label_25d630;
        case 0x25d640u: goto label_25d640;
        case 0x25d650u: goto label_25d650;
        default: break;
    }

    ctx->pc = 0x25d618u;

    // 0x25d618: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x25d618u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x25d61c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x25d61cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x25d620: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x25d620u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x25d624: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x25d624u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x25d628: 0xc04f824  jal         func_13E090
    ctx->pc = 0x25D628u;
    SET_GPR_U32(ctx, 31, 0x25D630u);
    ctx->pc = 0x25D62Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25D628u;
    // 0x25d62c: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E090u, 0x25D628u, 0x25D630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25D630u;
label_25d630:
    // 0x25d630: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x25d630u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x25d634: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x25d634u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25d638: 0xc04f71e  jal         func_13DC78
    ctx->pc = 0x25D638u;
    SET_GPR_U32(ctx, 31, 0x25D640u);
    ctx->pc = 0x25D63Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25D638u;
    // 0x25d63c: 0x240500d0  addiu       $a1, $zero, 0xD0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 208));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DC78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DC78u, 0x25D638u, 0x25D640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25D640u;
label_25d640:
    // 0x25d640: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x25d640u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25d644: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x25d644u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25d648: 0xc048738  jal         func_121CE0
    ctx->pc = 0x25D648u;
    SET_GPR_U32(ctx, 31, 0x25D650u);
    ctx->pc = 0x25D64Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25D648u;
    // 0x25d64c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x121CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x121CE0u, 0x25D648u, 0x25D650u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25D650u;
label_25d650:
    // 0x25d650: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x25d650u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
    // 0x25d654: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x25d654u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25d658: 0x24633930  addiu       $v1, $v1, 0x3930
    ctx->pc = 0x25d658u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 14640));
    // 0x25d65c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x25d65cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25d660: 0xae030078  sw          $v1, 0x78($s0)
    ctx->pc = 0x25d660u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 120), GPR_U32(ctx, 3));
    // 0x25d664: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x25d664u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x25d668: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x25d668u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25d66c: 0x3e00008  jr          $ra
    ctx->pc = 0x25D66Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25D670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D66Cu;
        // 0x25d670: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25D66Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25D674u;
    // 0x25d674: 0x0  nop
    ctx->pc = 0x25d674u;
    // NOP
    ctx->pc = 0x25d678u;
}
