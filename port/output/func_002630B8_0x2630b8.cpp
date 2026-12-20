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

// Function: func_002630B8
// Address: 0x2630b8 - 0x263110
void func_002630B8_0x2630b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002630B8_0x2630b8");
#endif

    switch (ctx->pc) {
        case 0x2630e4u: goto label_2630e4;
        case 0x2630f8u: goto label_2630f8;
        default: break;
    }

    ctx->pc = 0x2630b8u;

    // 0x2630b8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2630b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2630bc: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x2630bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x2630c0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x2630c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x2630c4: 0x244237e0  addiu       $v0, $v0, 0x37E0
    ctx->pc = 0x2630c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 14304));
    // 0x2630c8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2630c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2630cc: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x2630ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2630d0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2630d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2630d4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2630d4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2630d8: 0xae220078  sw          $v0, 0x78($s1)
    ctx->pc = 0x2630d8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 120), GPR_U32(ctx, 2));
    // 0x2630dc: 0xc048770  jal         func_121DC0
    ctx->pc = 0x2630DCu;
    SET_GPR_U32(ctx, 31, 0x2630E4u);
    ctx->pc = 0x2630E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2630DCu;
    // 0x2630e0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x121DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x121DC0u, 0x2630DCu, 0x2630E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2630E4u;
label_2630e4:
    // 0x2630e4: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x2630e4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x2630e8: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2630E8u;
    {
        const bool branch_taken_0x2630e8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2630ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2630E8u;
        // 0x2630ec: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2630e8) {
            ctx->pc = 0x2630FCu;
            goto label_2630fc;
        }
    }
    ctx->pc = 0x2630F0u;
    // 0x2630f0: 0xc04f6e6  jal         func_13DB98
    ctx->pc = 0x2630F0u;
    SET_GPR_U32(ctx, 31, 0x2630F8u);
    ctx->pc = 0x2630F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2630F0u;
    // 0x2630f4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DB98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB98u, 0x2630F0u, 0x2630F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2630F8u;
label_2630f8:
    // 0x2630f8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x2630f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2630fc:
    // 0x2630fc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2630fcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x263100: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x263100u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x263104: 0x3e00008  jr          $ra
    ctx->pc = 0x263104u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x263108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263104u;
        // 0x263108: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x263104u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26310Cu;
    // 0x26310c: 0x0  nop
    ctx->pc = 0x26310cu;
    // NOP
    ctx->pc = 0x263110u;
}
