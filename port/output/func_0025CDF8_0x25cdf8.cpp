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

// Function: func_0025CDF8
// Address: 0x25cdf8 - 0x25ce58
void func_0025CDF8_0x25cdf8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0025CDF8_0x25cdf8");
#endif

    switch (ctx->pc) {
        case 0x25ce10u: goto label_25ce10;
        case 0x25ce20u: goto label_25ce20;
        case 0x25ce30u: goto label_25ce30;
        default: break;
    }

    ctx->pc = 0x25cdf8u;

    // 0x25cdf8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x25cdf8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x25cdfc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x25cdfcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x25ce00: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x25ce00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x25ce04: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x25ce04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x25ce08: 0xc04f824  jal         func_13E090
    ctx->pc = 0x25CE08u;
    SET_GPR_U32(ctx, 31, 0x25CE10u);
    ctx->pc = 0x25CE0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25CE08u;
    // 0x25ce0c: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E090u, 0x25CE08u, 0x25CE10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25CE10u;
label_25ce10:
    // 0x25ce10: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x25ce10u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x25ce14: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x25ce14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25ce18: 0xc04f71e  jal         func_13DC78
    ctx->pc = 0x25CE18u;
    SET_GPR_U32(ctx, 31, 0x25CE20u);
    ctx->pc = 0x25CE1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25CE18u;
    // 0x25ce1c: 0x240500e0  addiu       $a1, $zero, 0xE0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 224));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DC78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DC78u, 0x25CE18u, 0x25CE20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25CE20u;
label_25ce20:
    // 0x25ce20: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x25ce20u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25ce24: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x25ce24u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25ce28: 0xc048738  jal         func_121CE0
    ctx->pc = 0x25CE28u;
    SET_GPR_U32(ctx, 31, 0x25CE30u);
    ctx->pc = 0x25CE2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25CE28u;
    // 0x25ce2c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x121CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x121CE0u, 0x25CE28u, 0x25CE30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25CE30u;
label_25ce30:
    // 0x25ce30: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x25ce30u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
    // 0x25ce34: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x25ce34u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25ce38: 0x24633780  addiu       $v1, $v1, 0x3780
    ctx->pc = 0x25ce38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 14208));
    // 0x25ce3c: 0xae0000d0  sw          $zero, 0xD0($s0)
    ctx->pc = 0x25ce3cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 208), GPR_U32(ctx, 0));
    // 0x25ce40: 0xae030078  sw          $v1, 0x78($s0)
    ctx->pc = 0x25ce40u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 120), GPR_U32(ctx, 3));
    // 0x25ce44: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x25ce44u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x25ce48: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x25ce48u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25ce4c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x25ce4cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25ce50: 0x3e00008  jr          $ra
    ctx->pc = 0x25CE50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25CE54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25CE50u;
        // 0x25ce54: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25CE50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25CE58u;
}
