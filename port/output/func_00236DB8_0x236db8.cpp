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

// Function: func_00236DB8
// Address: 0x236db8 - 0x236e18
void func_00236DB8_0x236db8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00236DB8_0x236db8");
#endif

    switch (ctx->pc) {
        case 0x236de4u: goto label_236de4;
        case 0x236dfcu: goto label_236dfc;
        default: break;
    }

    ctx->pc = 0x236db8u;

    // 0x236db8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x236db8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x236dbc: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x236dbcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x236dc0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x236dc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x236dc4: 0x24420308  addiu       $v0, $v0, 0x308
    ctx->pc = 0x236dc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 776));
    // 0x236dc8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x236dc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x236dcc: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x236dccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x236dd0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x236dd0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x236dd4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x236dd4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x236dd8: 0xae22000c  sw          $v0, 0xC($s1)
    ctx->pc = 0x236dd8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
    // 0x236ddc: 0xc0602a0  jal         func_180A80
    ctx->pc = 0x236DDCu;
    SET_GPR_U32(ctx, 31, 0x236DE4u);
    ctx->pc = 0x236DE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x236DDCu;
    // 0x236de0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x180A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x180A80u, 0x236DDCu, 0x236DE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236DE4u;
label_236de4:
    // 0x236de4: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x236de4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x236de8: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x236DE8u;
    {
        const bool branch_taken_0x236de8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x236DECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236DE8u;
        // 0x236dec: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x236de8) {
            ctx->pc = 0x236E00u;
            goto label_236e00;
        }
    }
    ctx->pc = 0x236DF0u;
    // 0x236df0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x236df0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x236df4: 0xc04f6c6  jal         func_13DB18
    ctx->pc = 0x236DF4u;
    SET_GPR_U32(ctx, 31, 0x236DFCu);
    ctx->pc = 0x236DF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x236DF4u;
    // 0x236df8: 0x8c44c71c  lw          $a0, -0x38E4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294952732)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB18u, 0x236DF4u, 0x236DFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236DFCu;
label_236dfc:
    // 0x236dfc: 0x0  nop
    ctx->pc = 0x236dfcu;
    // NOP
label_236e00:
    // 0x236e00: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x236e00u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x236e04: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x236e04u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x236e08: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x236e08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x236e0c: 0x3e00008  jr          $ra
    ctx->pc = 0x236E0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x236E10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236E0Cu;
        // 0x236e10: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x236E0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x236E14u;
    // 0x236e14: 0x0  nop
    ctx->pc = 0x236e14u;
    // NOP
    ctx->pc = 0x236e18u;
}
