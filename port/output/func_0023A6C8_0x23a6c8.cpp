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

// Function: func_0023A6C8
// Address: 0x23a6c8 - 0x23a718
void func_0023A6C8_0x23a6c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0023A6C8_0x23a6c8");
#endif

    switch (ctx->pc) {
        case 0x23a6f4u: goto label_23a6f4;
        case 0x23a700u: goto label_23a700;
        default: break;
    }

    ctx->pc = 0x23a6c8u;

    // 0x23a6c8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x23a6c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x23a6cc: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x23a6ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x23a6d0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x23a6d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x23a6d4: 0x2442fd50  addiu       $v0, $v0, -0x2B0
    ctx->pc = 0x23a6d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966608));
    // 0x23a6d8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x23a6d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x23a6dc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x23a6dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23a6e0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x23a6e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x23a6e4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x23a6e4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23a6e8: 0xae020020  sw          $v0, 0x20($s0)
    ctx->pc = 0x23a6e8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 2));
    // 0x23a6ec: 0xc04f6ca  jal         func_13DB28
    ctx->pc = 0x23A6ECu;
    SET_GPR_U32(ctx, 31, 0x23A6F4u);
    ctx->pc = 0x23A6F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23A6ECu;
    // 0x23a6f0: 0x8e0400d8  lw          $a0, 0xD8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 216)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DB28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB28u, 0x23A6ECu, 0x23A6F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23A6F4u;
label_23a6f4:
    // 0x23a6f4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x23a6f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23a6f8: 0xc0962e6  jal         func_258B98
    ctx->pc = 0x23A6F8u;
    SET_GPR_U32(ctx, 31, 0x23A700u);
    ctx->pc = 0x23A6FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23A6F8u;
    // 0x23a6fc: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x258B98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x258B98u, 0x23A6F8u, 0x23A700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23A700u;
label_23a700:
    // 0x23a700: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x23a700u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23a704: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x23a704u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x23a708: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x23a708u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23a70c: 0x3e00008  jr          $ra
    ctx->pc = 0x23A70Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23A710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A70Cu;
        // 0x23a710: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23A70Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23A714u;
    // 0x23a714: 0x0  nop
    ctx->pc = 0x23a714u;
    // NOP
    ctx->pc = 0x23a718u;
}
