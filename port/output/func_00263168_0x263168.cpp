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

// Function: func_00263168
// Address: 0x263168 - 0x2631c0
void func_00263168_0x263168(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00263168_0x263168");
#endif

    switch (ctx->pc) {
        case 0x263194u: goto label_263194;
        case 0x2631a8u: goto label_2631a8;
        default: break;
    }

    ctx->pc = 0x263168u;

    // 0x263168: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x263168u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x26316c: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x26316cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x263170: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x263170u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x263174: 0x24423780  addiu       $v0, $v0, 0x3780
    ctx->pc = 0x263174u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 14208));
    // 0x263178: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x263178u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x26317c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x26317cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x263180: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x263180u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x263184: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x263184u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x263188: 0xae220078  sw          $v0, 0x78($s1)
    ctx->pc = 0x263188u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 120), GPR_U32(ctx, 2));
    // 0x26318c: 0xc048770  jal         func_121DC0
    ctx->pc = 0x26318Cu;
    SET_GPR_U32(ctx, 31, 0x263194u);
    ctx->pc = 0x263190u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26318Cu;
    // 0x263190: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x121DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x121DC0u, 0x26318Cu, 0x263194u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x263194u;
label_263194:
    // 0x263194: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x263194u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x263198: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x263198u;
    {
        const bool branch_taken_0x263198 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x26319Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263198u;
        // 0x26319c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x263198) {
            ctx->pc = 0x2631ACu;
            goto label_2631ac;
        }
    }
    ctx->pc = 0x2631A0u;
    // 0x2631a0: 0xc04f6e6  jal         func_13DB98
    ctx->pc = 0x2631A0u;
    SET_GPR_U32(ctx, 31, 0x2631A8u);
    ctx->pc = 0x2631A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2631A0u;
    // 0x2631a4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DB98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB98u, 0x2631A0u, 0x2631A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2631A8u;
label_2631a8:
    // 0x2631a8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x2631a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2631ac:
    // 0x2631ac: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2631acu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2631b0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2631b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2631b4: 0x3e00008  jr          $ra
    ctx->pc = 0x2631B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2631B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2631B4u;
        // 0x2631b8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2631B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2631BCu;
    // 0x2631bc: 0x0  nop
    ctx->pc = 0x2631bcu;
    // NOP
    ctx->pc = 0x2631c0u;
}
