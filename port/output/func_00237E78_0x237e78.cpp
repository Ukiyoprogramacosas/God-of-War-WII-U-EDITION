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

// Function: func_00237E78
// Address: 0x237e78 - 0x237ed0
void func_00237E78_0x237e78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00237E78_0x237e78");
#endif

    switch (ctx->pc) {
        case 0x237e98u: goto label_237e98;
        case 0x237eacu: goto label_237eac;
        case 0x237eb8u: goto label_237eb8;
        default: break;
    }

    ctx->pc = 0x237e78u;

    // 0x237e78: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x237e78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x237e7c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x237e7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x237e80: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x237e80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x237e84: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x237e84u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x237e88: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x237e88u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x237e8c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x237e8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x237e90: 0xc0609f0  jal         func_1827C0
    ctx->pc = 0x237E90u;
    SET_GPR_U32(ctx, 31, 0x237E98u);
    ctx->pc = 0x237E94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x237E90u;
    // 0x237e94: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1827C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1827C0u, 0x237E90u, 0x237E98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237E98u;
label_237e98:
    // 0x237e98: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x237e98u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x237e9c: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x237E9Cu;
    {
        const bool branch_taken_0x237e9c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x237EA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237E9Cu;
        // 0x237ea0: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x237e9c) {
            ctx->pc = 0x237EBCu;
            goto label_237ebc;
        }
    }
    ctx->pc = 0x237EA4u;
    // 0x237ea4: 0xc05fa6e  jal         func_17E9B8
    ctx->pc = 0x237EA4u;
    SET_GPR_U32(ctx, 31, 0x237EACu);
    ctx->pc = 0x237EA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x237EA4u;
    // 0x237ea8: 0x2404003c  addiu       $a0, $zero, 0x3C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17E9B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E9B8u, 0x237EA4u, 0x237EACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237EACu;
label_237eac:
    // 0x237eac: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x237eacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x237eb0: 0xc04f6c6  jal         func_13DB18
    ctx->pc = 0x237EB0u;
    SET_GPR_U32(ctx, 31, 0x237EB8u);
    ctx->pc = 0x237EB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x237EB0u;
    // 0x237eb4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB18u, 0x237EB0u, 0x237EB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237EB8u;
label_237eb8:
    // 0x237eb8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x237eb8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_237ebc:
    // 0x237ebc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x237ebcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x237ec0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x237ec0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x237ec4: 0x3e00008  jr          $ra
    ctx->pc = 0x237EC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x237EC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237EC4u;
        // 0x237ec8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x237EC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x237ECCu;
    // 0x237ecc: 0x0  nop
    ctx->pc = 0x237eccu;
    // NOP
    ctx->pc = 0x237ed0u;
}
