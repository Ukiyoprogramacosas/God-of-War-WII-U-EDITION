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

// Function: func_001624A0
// Address: 0x1624a0 - 0x1624f8
void func_001624A0_0x1624a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001624A0_0x1624a0");
#endif

    switch (ctx->pc) {
        case 0x1624bcu: goto label_1624bc;
        case 0x1624ccu: goto label_1624cc;
        case 0x1624e0u: goto label_1624e0;
        default: break;
    }

    ctx->pc = 0x1624a0u;

    // 0x1624a0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1624a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1624a4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x1624a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x1624a8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1624a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1624ac: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x1624acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1624b0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1624b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1624b4: 0xc04f824  jal         func_13E090
    ctx->pc = 0x1624B4u;
    SET_GPR_U32(ctx, 31, 0x1624BCu);
    ctx->pc = 0x1624B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1624B4u;
    // 0x1624b8: 0x8e11000c  lw          $s1, 0xC($s0) (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E090u, 0x1624B4u, 0x1624BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1624BCu;
label_1624bc:
    // 0x1624bc: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1624bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1624c0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1624c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1624c4: 0xc04f71e  jal         func_13DC78
    ctx->pc = 0x1624C4u;
    SET_GPR_U32(ctx, 31, 0x1624CCu);
    ctx->pc = 0x1624C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1624C4u;
    // 0x1624c8: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DC78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DC78u, 0x1624C4u, 0x1624CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1624CCu;
label_1624cc:
    // 0x1624cc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1624ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1624d0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1624d0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1624d4: 0x8ca6000c  lw          $a2, 0xC($a1)
    ctx->pc = 0x1624d4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x1624d8: 0xc0a24a5  jal         func_289294
    ctx->pc = 0x1624D8u;
    SET_GPR_U32(ctx, 31, 0x1624E0u);
    ctx->pc = 0x1624DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1624D8u;
    // 0x1624dc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x289294u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x289294u, 0x1624D8u, 0x1624E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1624E0u;
label_1624e0:
    // 0x1624e0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1624e0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1624e4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x1624e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1624e8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1624e8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1624ec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1624ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1624f0: 0x3e00008  jr          $ra
    ctx->pc = 0x1624F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1624F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1624F0u;
        // 0x1624f4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1624F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1624F8u;
}
