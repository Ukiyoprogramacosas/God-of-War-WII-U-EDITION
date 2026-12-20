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

// Function: func_002598D0
// Address: 0x2598d0 - 0x259930
void func_002598D0_0x2598d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002598D0_0x2598d0");
#endif

    switch (ctx->pc) {
        case 0x259908u: goto label_259908;
        case 0x25991cu: goto label_25991c;
        default: break;
    }

    ctx->pc = 0x2598d0u;

    // 0x2598d0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2598d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2598d4: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x2598d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x2598d8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x2598d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x2598dc: 0x2442ead8  addiu       $v0, $v0, -0x1528
    ctx->pc = 0x2598dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961880));
    // 0x2598e0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2598e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2598e4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2598e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2598e8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2598e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2598ec: 0xae020014  sw          $v0, 0x14($s0)
    ctx->pc = 0x2598ecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
    // 0x2598f0: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x2598f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x2598f4: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2598F4u;
    {
        const bool branch_taken_0x2598f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2598F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2598F4u;
        // 0x2598f8: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2598f4) {
            ctx->pc = 0x259908u;
            goto label_259908;
        }
    }
    ctx->pc = 0x2598FCu;
    // 0x2598fc: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x2598fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x259900: 0xc04f6c6  jal         func_13DB18
    ctx->pc = 0x259900u;
    SET_GPR_U32(ctx, 31, 0x259908u);
    ctx->pc = 0x259904u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259900u;
    // 0x259904: 0x60282d  daddu       $a1, $v1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB18u, 0x259900u, 0x259908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259908u;
label_259908:
    // 0x259908: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x259908u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
    // 0x25990c: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x25990Cu;
    {
        const bool branch_taken_0x25990c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x25990c) {
            ctx->pc = 0x259910u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25990Cu;
            // 0x259910: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x259920u;
            goto label_259920;
        }
    }
    ctx->pc = 0x259914u;
    // 0x259914: 0xc07b3ae  jal         func_1ECEB8
    ctx->pc = 0x259914u;
    SET_GPR_U32(ctx, 31, 0x25991Cu);
    ctx->pc = 0x259918u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259914u;
    // 0x259918: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ECEB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ECEB8u, 0x259914u, 0x25991Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25991Cu;
label_25991c:
    // 0x25991c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x25991cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_259920:
    // 0x259920: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x259920u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x259924: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x259924u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x259928: 0x3e00008  jr          $ra
    ctx->pc = 0x259928u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25992Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259928u;
        // 0x25992c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x259928u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x259930u;
}
