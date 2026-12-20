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

// Function: func_00237068
// Address: 0x237068 - 0x2370c8
void func_00237068_0x237068(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00237068_0x237068");
#endif

    switch (ctx->pc) {
        case 0x2370a0u: goto label_2370a0;
        case 0x2370b4u: goto label_2370b4;
        default: break;
    }

    ctx->pc = 0x237068u;

    // 0x237068: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x237068u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x23706c: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x23706cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x237070: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x237070u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x237074: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x237074u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
    // 0x237078: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x237078u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x23707c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x23707cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x237080: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x237080u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x237084: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x237084u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x237088: 0x2442a308  addiu       $v0, $v0, -0x5CF8
    ctx->pc = 0x237088u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943496));
    // 0x23708c: 0x2463a2d8  addiu       $v1, $v1, -0x5D28
    ctx->pc = 0x23708cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294943448));
    // 0x237090: 0xae220010  sw          $v0, 0x10($s1)
    ctx->pc = 0x237090u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 2));
    // 0x237094: 0xae230008  sw          $v1, 0x8($s1)
    ctx->pc = 0x237094u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 3));
    // 0x237098: 0xc089c2a  jal         func_2270A8
    ctx->pc = 0x237098u;
    SET_GPR_U32(ctx, 31, 0x2370A0u);
    ctx->pc = 0x23709Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x237098u;
    // 0x23709c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2270A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2270A8u, 0x237098u, 0x2370A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2370A0u;
label_2370a0:
    // 0x2370a0: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x2370a0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x2370a4: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2370A4u;
    {
        const bool branch_taken_0x2370a4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2370A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2370A4u;
        // 0x2370a8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2370a4) {
            ctx->pc = 0x2370B8u;
            goto label_2370b8;
        }
    }
    ctx->pc = 0x2370ACu;
    // 0x2370ac: 0xc0899a0  jal         func_226680
    ctx->pc = 0x2370ACu;
    SET_GPR_U32(ctx, 31, 0x2370B4u);
    ctx->pc = 0x2370B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2370ACu;
    // 0x2370b0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x226680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x226680u, 0x2370ACu, 0x2370B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2370B4u;
label_2370b4:
    // 0x2370b4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x2370b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2370b8:
    // 0x2370b8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2370b8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2370bc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2370bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2370c0: 0x3e00008  jr          $ra
    ctx->pc = 0x2370C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2370C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2370C0u;
        // 0x2370c4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2370C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2370C8u;
}
