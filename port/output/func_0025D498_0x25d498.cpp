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

// Function: func_0025D498
// Address: 0x25d498 - 0x25d4f8
void func_0025D498_0x25d498(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0025D498_0x25d498");
#endif

    switch (ctx->pc) {
        case 0x25d4b0u: goto label_25d4b0;
        case 0x25d4c0u: goto label_25d4c0;
        case 0x25d4d0u: goto label_25d4d0;
        default: break;
    }

    ctx->pc = 0x25d498u;

    // 0x25d498: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x25d498u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x25d49c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x25d49cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x25d4a0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x25d4a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x25d4a4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x25d4a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x25d4a8: 0xc04f824  jal         func_13E090
    ctx->pc = 0x25D4A8u;
    SET_GPR_U32(ctx, 31, 0x25D4B0u);
    ctx->pc = 0x25D4ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25D4A8u;
    // 0x25d4ac: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E090u, 0x25D4A8u, 0x25D4B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25D4B0u;
label_25d4b0:
    // 0x25d4b0: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x25d4b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x25d4b4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x25d4b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25d4b8: 0xc04f71e  jal         func_13DC78
    ctx->pc = 0x25D4B8u;
    SET_GPR_U32(ctx, 31, 0x25D4C0u);
    ctx->pc = 0x25D4BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25D4B8u;
    // 0x25d4bc: 0x240500d0  addiu       $a1, $zero, 0xD0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 208));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DC78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DC78u, 0x25D4B8u, 0x25D4C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25D4C0u;
label_25d4c0:
    // 0x25d4c0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x25d4c0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25d4c4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x25d4c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25d4c8: 0xc048738  jal         func_121CE0
    ctx->pc = 0x25D4C8u;
    SET_GPR_U32(ctx, 31, 0x25D4D0u);
    ctx->pc = 0x25D4CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25D4C8u;
    // 0x25d4cc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x121CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x121CE0u, 0x25D4C8u, 0x25D4D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25D4D0u;
label_25d4d0:
    // 0x25d4d0: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x25d4d0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
    // 0x25d4d4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x25d4d4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25d4d8: 0x246338d0  addiu       $v1, $v1, 0x38D0
    ctx->pc = 0x25d4d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 14544));
    // 0x25d4dc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x25d4dcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25d4e0: 0xae030078  sw          $v1, 0x78($s0)
    ctx->pc = 0x25d4e0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 120), GPR_U32(ctx, 3));
    // 0x25d4e4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x25d4e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x25d4e8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x25d4e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25d4ec: 0x3e00008  jr          $ra
    ctx->pc = 0x25D4ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25D4F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D4ECu;
        // 0x25d4f0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25D4ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25D4F4u;
    // 0x25d4f4: 0x0  nop
    ctx->pc = 0x25d4f4u;
    // NOP
    ctx->pc = 0x25d4f8u;
}
