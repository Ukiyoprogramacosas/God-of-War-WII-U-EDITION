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

// Function: func_00237ED0
// Address: 0x237ed0 - 0x237f28
void func_00237ED0_0x237ed0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00237ED0_0x237ed0");
#endif

    switch (ctx->pc) {
        case 0x237ef0u: goto label_237ef0;
        case 0x237f04u: goto label_237f04;
        case 0x237f10u: goto label_237f10;
        default: break;
    }

    ctx->pc = 0x237ed0u;

    // 0x237ed0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x237ed0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x237ed4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x237ed4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x237ed8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x237ed8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x237edc: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x237edcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x237ee0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x237ee0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x237ee4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x237ee4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x237ee8: 0xc0609f0  jal         func_1827C0
    ctx->pc = 0x237EE8u;
    SET_GPR_U32(ctx, 31, 0x237EF0u);
    ctx->pc = 0x237EECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x237EE8u;
    // 0x237eec: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1827C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1827C0u, 0x237EE8u, 0x237EF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237EF0u;
label_237ef0:
    // 0x237ef0: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x237ef0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x237ef4: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x237EF4u;
    {
        const bool branch_taken_0x237ef4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x237EF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237EF4u;
        // 0x237ef8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x237ef4) {
            ctx->pc = 0x237F14u;
            goto label_237f14;
        }
    }
    ctx->pc = 0x237EFCu;
    // 0x237efc: 0xc05fa6e  jal         func_17E9B8
    ctx->pc = 0x237EFCu;
    SET_GPR_U32(ctx, 31, 0x237F04u);
    ctx->pc = 0x237F00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x237EFCu;
    // 0x237f00: 0x2404003c  addiu       $a0, $zero, 0x3C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17E9B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E9B8u, 0x237EFCu, 0x237F04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237F04u;
label_237f04:
    // 0x237f04: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x237f04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x237f08: 0xc04f6c6  jal         func_13DB18
    ctx->pc = 0x237F08u;
    SET_GPR_U32(ctx, 31, 0x237F10u);
    ctx->pc = 0x237F0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x237F08u;
    // 0x237f0c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB18u, 0x237F08u, 0x237F10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237F10u;
label_237f10:
    // 0x237f10: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x237f10u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_237f14:
    // 0x237f14: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x237f14u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x237f18: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x237f18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x237f1c: 0x3e00008  jr          $ra
    ctx->pc = 0x237F1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x237F20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237F1Cu;
        // 0x237f20: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x237F1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x237F24u;
    // 0x237f24: 0x0  nop
    ctx->pc = 0x237f24u;
    // NOP
    ctx->pc = 0x237f28u;
}
