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

// Function: func_00259930
// Address: 0x259930 - 0x259990
void func_00259930_0x259930(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00259930_0x259930");
#endif

    switch (ctx->pc) {
        case 0x259968u: goto label_259968;
        case 0x25997cu: goto label_25997c;
        default: break;
    }

    ctx->pc = 0x259930u;

    // 0x259930: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x259930u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x259934: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x259934u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x259938: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x259938u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x25993c: 0x2442ead8  addiu       $v0, $v0, -0x1528
    ctx->pc = 0x25993cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961880));
    // 0x259940: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x259940u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x259944: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x259944u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x259948: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x259948u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x25994c: 0xae020014  sw          $v0, 0x14($s0)
    ctx->pc = 0x25994cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
    // 0x259950: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x259950u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x259954: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x259954u;
    {
        const bool branch_taken_0x259954 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x259958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259954u;
        // 0x259958: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x259954) {
            ctx->pc = 0x259968u;
            goto label_259968;
        }
    }
    ctx->pc = 0x25995Cu;
    // 0x25995c: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x25995cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x259960: 0xc04f6c6  jal         func_13DB18
    ctx->pc = 0x259960u;
    SET_GPR_U32(ctx, 31, 0x259968u);
    ctx->pc = 0x259964u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259960u;
    // 0x259964: 0x60282d  daddu       $a1, $v1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB18u, 0x259960u, 0x259968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259968u;
label_259968:
    // 0x259968: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x259968u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
    // 0x25996c: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x25996Cu;
    {
        const bool branch_taken_0x25996c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x25996c) {
            ctx->pc = 0x259970u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25996Cu;
            // 0x259970: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x259980u;
            goto label_259980;
        }
    }
    ctx->pc = 0x259974u;
    // 0x259974: 0xc07503c  jal         func_1D40F0
    ctx->pc = 0x259974u;
    SET_GPR_U32(ctx, 31, 0x25997Cu);
    ctx->pc = 0x259978u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259974u;
    // 0x259978: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D40F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D40F0u, 0x259974u, 0x25997Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25997Cu;
label_25997c:
    // 0x25997c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x25997cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_259980:
    // 0x259980: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x259980u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x259984: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x259984u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x259988: 0x3e00008  jr          $ra
    ctx->pc = 0x259988u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25998Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259988u;
        // 0x25998c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x259988u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x259990u;
}
