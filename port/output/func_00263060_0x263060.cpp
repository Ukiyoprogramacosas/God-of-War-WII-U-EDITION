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

// Function: func_00263060
// Address: 0x263060 - 0x2630b8
void func_00263060_0x263060(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00263060_0x263060");
#endif

    switch (ctx->pc) {
        case 0x26308cu: goto label_26308c;
        case 0x2630a0u: goto label_2630a0;
        default: break;
    }

    ctx->pc = 0x263060u;

    // 0x263060: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x263060u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x263064: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x263064u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x263068: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x263068u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x26306c: 0x24423810  addiu       $v0, $v0, 0x3810
    ctx->pc = 0x26306cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 14352));
    // 0x263070: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x263070u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x263074: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x263074u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x263078: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x263078u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x26307c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x26307cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x263080: 0xae220078  sw          $v0, 0x78($s1)
    ctx->pc = 0x263080u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 120), GPR_U32(ctx, 2));
    // 0x263084: 0xc098ccc  jal         func_263330
    ctx->pc = 0x263084u;
    SET_GPR_U32(ctx, 31, 0x26308Cu);
    ctx->pc = 0x263088u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x263084u;
    // 0x263088: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x263330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263330u, 0x263084u, 0x26308Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26308Cu;
label_26308c:
    // 0x26308c: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x26308cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x263090: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x263090u;
    {
        const bool branch_taken_0x263090 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x263094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263090u;
        // 0x263094: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x263090) {
            ctx->pc = 0x2630A4u;
            goto label_2630a4;
        }
    }
    ctx->pc = 0x263098u;
    // 0x263098: 0xc04f6e6  jal         func_13DB98
    ctx->pc = 0x263098u;
    SET_GPR_U32(ctx, 31, 0x2630A0u);
    ctx->pc = 0x26309Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x263098u;
    // 0x26309c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DB98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB98u, 0x263098u, 0x2630A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2630A0u;
label_2630a0:
    // 0x2630a0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x2630a0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2630a4:
    // 0x2630a4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2630a4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2630a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2630a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2630ac: 0x3e00008  jr          $ra
    ctx->pc = 0x2630ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2630B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2630ACu;
        // 0x2630b0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2630ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2630B4u;
    // 0x2630b4: 0x0  nop
    ctx->pc = 0x2630b4u;
    // NOP
    ctx->pc = 0x2630b8u;
}
