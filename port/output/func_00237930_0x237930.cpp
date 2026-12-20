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

// Function: func_00237930
// Address: 0x237930 - 0x237988
void func_00237930_0x237930(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00237930_0x237930");
#endif

    switch (ctx->pc) {
        case 0x237950u: goto label_237950;
        case 0x237964u: goto label_237964;
        case 0x237970u: goto label_237970;
        default: break;
    }

    ctx->pc = 0x237930u;

    // 0x237930: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x237930u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x237934: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x237934u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x237938: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x237938u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x23793c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x23793cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x237940: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x237940u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x237944: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x237944u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x237948: 0xc0609f0  jal         func_1827C0
    ctx->pc = 0x237948u;
    SET_GPR_U32(ctx, 31, 0x237950u);
    ctx->pc = 0x23794Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x237948u;
    // 0x23794c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1827C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1827C0u, 0x237948u, 0x237950u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237950u;
label_237950:
    // 0x237950: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x237950u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x237954: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x237954u;
    {
        const bool branch_taken_0x237954 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x237958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237954u;
        // 0x237958: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x237954) {
            ctx->pc = 0x237974u;
            goto label_237974;
        }
    }
    ctx->pc = 0x23795Cu;
    // 0x23795c: 0xc05fa6e  jal         func_17E9B8
    ctx->pc = 0x23795Cu;
    SET_GPR_U32(ctx, 31, 0x237964u);
    ctx->pc = 0x237960u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23795Cu;
    // 0x237960: 0x2404003c  addiu       $a0, $zero, 0x3C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17E9B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E9B8u, 0x23795Cu, 0x237964u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237964u;
label_237964:
    // 0x237964: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x237964u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x237968: 0xc04f6c6  jal         func_13DB18
    ctx->pc = 0x237968u;
    SET_GPR_U32(ctx, 31, 0x237970u);
    ctx->pc = 0x23796Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x237968u;
    // 0x23796c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB18u, 0x237968u, 0x237970u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237970u;
label_237970:
    // 0x237970: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x237970u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_237974:
    // 0x237974: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x237974u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x237978: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x237978u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23797c: 0x3e00008  jr          $ra
    ctx->pc = 0x23797Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x237980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23797Cu;
        // 0x237980: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23797Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x237984u;
    // 0x237984: 0x0  nop
    ctx->pc = 0x237984u;
    // NOP
    ctx->pc = 0x237988u;
}
