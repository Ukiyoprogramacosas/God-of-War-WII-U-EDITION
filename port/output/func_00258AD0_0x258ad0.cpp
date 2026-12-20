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

// Function: func_00258AD0
// Address: 0x258ad0 - 0x258b18
void func_00258AD0_0x258ad0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00258AD0_0x258ad0");
#endif

    switch (ctx->pc) {
        case 0x258af0u: goto label_258af0;
        case 0x258b04u: goto label_258b04;
        default: break;
    }

    ctx->pc = 0x258ad0u;

    // 0x258ad0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x258ad0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x258ad4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x258ad4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x258ad8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x258ad8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x258adc: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x258adcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x258ae0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x258ae0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x258ae4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x258ae4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x258ae8: 0xc08ebf8  jal         func_23AFE0
    ctx->pc = 0x258AE8u;
    SET_GPR_U32(ctx, 31, 0x258AF0u);
    ctx->pc = 0x258AECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x258AE8u;
    // 0x258aec: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23AFE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23AFE0u, 0x258AE8u, 0x258AF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x258AF0u;
label_258af0:
    // 0x258af0: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x258af0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x258af4: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x258AF4u;
    {
        const bool branch_taken_0x258af4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x258AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258AF4u;
        // 0x258af8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x258af4) {
            ctx->pc = 0x258B08u;
            goto label_258b08;
        }
    }
    ctx->pc = 0x258AFCu;
    // 0x258afc: 0xc08ec22  jal         func_23B088
    ctx->pc = 0x258AFCu;
    SET_GPR_U32(ctx, 31, 0x258B04u);
    ctx->pc = 0x258B00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x258AFCu;
    // 0x258b00: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23B088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23B088u, 0x258AFCu, 0x258B04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x258B04u;
label_258b04:
    // 0x258b04: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x258b04u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_258b08:
    // 0x258b08: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x258b08u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x258b0c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x258b0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x258b10: 0x3e00008  jr          $ra
    ctx->pc = 0x258B10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x258B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258B10u;
        // 0x258b14: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x258B10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x258B18u;
}
