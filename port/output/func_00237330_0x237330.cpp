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

// Function: func_00237330
// Address: 0x237330 - 0x237388
void func_00237330_0x237330(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00237330_0x237330");
#endif

    switch (ctx->pc) {
        case 0x237350u: goto label_237350;
        case 0x237364u: goto label_237364;
        case 0x237370u: goto label_237370;
        default: break;
    }

    ctx->pc = 0x237330u;

    // 0x237330: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x237330u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x237334: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x237334u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x237338: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x237338u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x23733c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x23733cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x237340: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x237340u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x237344: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x237344u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x237348: 0xc0609f0  jal         func_1827C0
    ctx->pc = 0x237348u;
    SET_GPR_U32(ctx, 31, 0x237350u);
    ctx->pc = 0x23734Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x237348u;
    // 0x23734c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1827C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1827C0u, 0x237348u, 0x237350u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237350u;
label_237350:
    // 0x237350: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x237350u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x237354: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x237354u;
    {
        const bool branch_taken_0x237354 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x237358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237354u;
        // 0x237358: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x237354) {
            ctx->pc = 0x237374u;
            goto label_237374;
        }
    }
    ctx->pc = 0x23735Cu;
    // 0x23735c: 0xc05fa6e  jal         func_17E9B8
    ctx->pc = 0x23735Cu;
    SET_GPR_U32(ctx, 31, 0x237364u);
    ctx->pc = 0x237360u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23735Cu;
    // 0x237360: 0x2404003c  addiu       $a0, $zero, 0x3C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17E9B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E9B8u, 0x23735Cu, 0x237364u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237364u;
label_237364:
    // 0x237364: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x237364u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x237368: 0xc04f6c6  jal         func_13DB18
    ctx->pc = 0x237368u;
    SET_GPR_U32(ctx, 31, 0x237370u);
    ctx->pc = 0x23736Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x237368u;
    // 0x23736c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB18u, 0x237368u, 0x237370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237370u;
label_237370:
    // 0x237370: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x237370u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_237374:
    // 0x237374: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x237374u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x237378: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x237378u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23737c: 0x3e00008  jr          $ra
    ctx->pc = 0x23737Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x237380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23737Cu;
        // 0x237380: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23737Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x237384u;
    // 0x237384: 0x0  nop
    ctx->pc = 0x237384u;
    // NOP
    ctx->pc = 0x237388u;
}
