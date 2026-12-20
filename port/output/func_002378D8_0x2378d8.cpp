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

// Function: func_002378D8
// Address: 0x2378d8 - 0x237930
void func_002378D8_0x2378d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002378D8_0x2378d8");
#endif

    switch (ctx->pc) {
        case 0x2378f8u: goto label_2378f8;
        case 0x23790cu: goto label_23790c;
        case 0x237918u: goto label_237918;
        default: break;
    }

    ctx->pc = 0x2378d8u;

    // 0x2378d8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2378d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2378dc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x2378dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x2378e0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2378e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2378e4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x2378e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2378e8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2378e8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2378ec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2378ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2378f0: 0xc0609f0  jal         func_1827C0
    ctx->pc = 0x2378F0u;
    SET_GPR_U32(ctx, 31, 0x2378F8u);
    ctx->pc = 0x2378F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2378F0u;
    // 0x2378f4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1827C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1827C0u, 0x2378F0u, 0x2378F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2378F8u;
label_2378f8:
    // 0x2378f8: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x2378f8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x2378fc: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2378FCu;
    {
        const bool branch_taken_0x2378fc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x237900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2378FCu;
        // 0x237900: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2378fc) {
            ctx->pc = 0x23791Cu;
            goto label_23791c;
        }
    }
    ctx->pc = 0x237904u;
    // 0x237904: 0xc05fa6e  jal         func_17E9B8
    ctx->pc = 0x237904u;
    SET_GPR_U32(ctx, 31, 0x23790Cu);
    ctx->pc = 0x237908u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x237904u;
    // 0x237908: 0x2404003c  addiu       $a0, $zero, 0x3C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17E9B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E9B8u, 0x237904u, 0x23790Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23790Cu;
label_23790c:
    // 0x23790c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x23790cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x237910: 0xc04f6c6  jal         func_13DB18
    ctx->pc = 0x237910u;
    SET_GPR_U32(ctx, 31, 0x237918u);
    ctx->pc = 0x237914u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x237910u;
    // 0x237914: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB18u, 0x237910u, 0x237918u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237918u;
label_237918:
    // 0x237918: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x237918u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_23791c:
    // 0x23791c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x23791cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x237920: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x237920u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x237924: 0x3e00008  jr          $ra
    ctx->pc = 0x237924u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x237928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237924u;
        // 0x237928: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x237924u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23792Cu;
    // 0x23792c: 0x0  nop
    ctx->pc = 0x23792cu;
    // NOP
    ctx->pc = 0x237930u;
}
