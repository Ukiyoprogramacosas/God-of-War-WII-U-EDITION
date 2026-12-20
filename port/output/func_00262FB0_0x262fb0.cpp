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

// Function: func_00262FB0
// Address: 0x262fb0 - 0x263008
void func_00262FB0_0x262fb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00262FB0_0x262fb0");
#endif

    switch (ctx->pc) {
        case 0x262fdcu: goto label_262fdc;
        case 0x262ff0u: goto label_262ff0;
        default: break;
    }

    ctx->pc = 0x262fb0u;

    // 0x262fb0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x262fb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x262fb4: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x262fb4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x262fb8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x262fb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x262fbc: 0x24423870  addiu       $v0, $v0, 0x3870
    ctx->pc = 0x262fbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 14448));
    // 0x262fc0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x262fc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x262fc4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x262fc4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x262fc8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x262fc8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x262fcc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x262fccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x262fd0: 0xae220078  sw          $v0, 0x78($s1)
    ctx->pc = 0x262fd0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 120), GPR_U32(ctx, 2));
    // 0x262fd4: 0xc098ccc  jal         func_263330
    ctx->pc = 0x262FD4u;
    SET_GPR_U32(ctx, 31, 0x262FDCu);
    ctx->pc = 0x262FD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x262FD4u;
    // 0x262fd8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x263330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263330u, 0x262FD4u, 0x262FDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x262FDCu;
label_262fdc:
    // 0x262fdc: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x262fdcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x262fe0: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x262FE0u;
    {
        const bool branch_taken_0x262fe0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x262FE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262FE0u;
        // 0x262fe4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x262fe0) {
            ctx->pc = 0x262FF4u;
            goto label_262ff4;
        }
    }
    ctx->pc = 0x262FE8u;
    // 0x262fe8: 0xc04f6e6  jal         func_13DB98
    ctx->pc = 0x262FE8u;
    SET_GPR_U32(ctx, 31, 0x262FF0u);
    ctx->pc = 0x262FECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x262FE8u;
    // 0x262fec: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DB98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB98u, 0x262FE8u, 0x262FF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x262FF0u;
label_262ff0:
    // 0x262ff0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x262ff0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_262ff4:
    // 0x262ff4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x262ff4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x262ff8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x262ff8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x262ffc: 0x3e00008  jr          $ra
    ctx->pc = 0x262FFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x263000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262FFCu;
        // 0x263000: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x262FFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x263004u;
    // 0x263004: 0x0  nop
    ctx->pc = 0x263004u;
    // NOP
    ctx->pc = 0x263008u;
}
