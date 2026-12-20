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

// Function: func_002362D0
// Address: 0x2362d0 - 0x236330
void func_002362D0_0x2362d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002362D0_0x2362d0");
#endif

    switch (ctx->pc) {
        case 0x2362fcu: goto label_2362fc;
        case 0x236314u: goto label_236314;
        default: break;
    }

    ctx->pc = 0x2362d0u;

    // 0x2362d0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2362d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2362d4: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x2362d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x2362d8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x2362d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x2362dc: 0x24420308  addiu       $v0, $v0, 0x308
    ctx->pc = 0x2362dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 776));
    // 0x2362e0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2362e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2362e4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x2362e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2362e8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2362e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2362ec: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2362ecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2362f0: 0xae22000c  sw          $v0, 0xC($s1)
    ctx->pc = 0x2362f0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
    // 0x2362f4: 0xc0602a0  jal         func_180A80
    ctx->pc = 0x2362F4u;
    SET_GPR_U32(ctx, 31, 0x2362FCu);
    ctx->pc = 0x2362F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2362F4u;
    // 0x2362f8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x180A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x180A80u, 0x2362F4u, 0x2362FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2362FCu;
label_2362fc:
    // 0x2362fc: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x2362fcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x236300: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x236300u;
    {
        const bool branch_taken_0x236300 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x236304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236300u;
        // 0x236304: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x236300) {
            ctx->pc = 0x236318u;
            goto label_236318;
        }
    }
    ctx->pc = 0x236308u;
    // 0x236308: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x236308u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23630c: 0xc04f6c6  jal         func_13DB18
    ctx->pc = 0x23630Cu;
    SET_GPR_U32(ctx, 31, 0x236314u);
    ctx->pc = 0x236310u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23630Cu;
    // 0x236310: 0x8c44c728  lw          $a0, -0x38D8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294952744)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB18u, 0x23630Cu, 0x236314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236314u;
label_236314:
    // 0x236314: 0x0  nop
    ctx->pc = 0x236314u;
    // NOP
label_236318:
    // 0x236318: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x236318u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23631c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x23631cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x236320: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x236320u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x236324: 0x3e00008  jr          $ra
    ctx->pc = 0x236324u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x236328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236324u;
        // 0x236328: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x236324u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23632Cu;
    // 0x23632c: 0x0  nop
    ctx->pc = 0x23632cu;
    // NOP
    ctx->pc = 0x236330u;
}
