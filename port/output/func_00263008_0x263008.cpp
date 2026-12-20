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

// Function: func_00263008
// Address: 0x263008 - 0x263060
void func_00263008_0x263008(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00263008_0x263008");
#endif

    switch (ctx->pc) {
        case 0x263034u: goto label_263034;
        case 0x263048u: goto label_263048;
        default: break;
    }

    ctx->pc = 0x263008u;

    // 0x263008: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x263008u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x26300c: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x26300cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x263010: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x263010u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x263014: 0x24423840  addiu       $v0, $v0, 0x3840
    ctx->pc = 0x263014u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 14400));
    // 0x263018: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x263018u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x26301c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x26301cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x263020: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x263020u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x263024: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x263024u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x263028: 0xae220078  sw          $v0, 0x78($s1)
    ctx->pc = 0x263028u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 120), GPR_U32(ctx, 2));
    // 0x26302c: 0xc098ccc  jal         func_263330
    ctx->pc = 0x26302Cu;
    SET_GPR_U32(ctx, 31, 0x263034u);
    ctx->pc = 0x263030u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26302Cu;
    // 0x263030: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x263330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263330u, 0x26302Cu, 0x263034u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x263034u;
label_263034:
    // 0x263034: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x263034u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x263038: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x263038u;
    {
        const bool branch_taken_0x263038 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x26303Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263038u;
        // 0x26303c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x263038) {
            ctx->pc = 0x26304Cu;
            goto label_26304c;
        }
    }
    ctx->pc = 0x263040u;
    // 0x263040: 0xc04f6e6  jal         func_13DB98
    ctx->pc = 0x263040u;
    SET_GPR_U32(ctx, 31, 0x263048u);
    ctx->pc = 0x263044u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x263040u;
    // 0x263044: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DB98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB98u, 0x263040u, 0x263048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x263048u;
label_263048:
    // 0x263048: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x263048u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_26304c:
    // 0x26304c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x26304cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x263050: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x263050u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x263054: 0x3e00008  jr          $ra
    ctx->pc = 0x263054u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x263058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263054u;
        // 0x263058: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x263054u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26305Cu;
    // 0x26305c: 0x0  nop
    ctx->pc = 0x26305cu;
    // NOP
    ctx->pc = 0x263060u;
}
