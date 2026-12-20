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

// Function: func_00259D80
// Address: 0x259d80 - 0x259de0
void func_00259D80_0x259d80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00259D80_0x259d80");
#endif

    switch (ctx->pc) {
        case 0x259db8u: goto label_259db8;
        case 0x259dccu: goto label_259dcc;
        default: break;
    }

    ctx->pc = 0x259d80u;

    // 0x259d80: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x259d80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x259d84: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x259d84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x259d88: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x259d88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x259d8c: 0x2442ead8  addiu       $v0, $v0, -0x1528
    ctx->pc = 0x259d8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961880));
    // 0x259d90: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x259d90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x259d94: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x259d94u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x259d98: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x259d98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x259d9c: 0xae020014  sw          $v0, 0x14($s0)
    ctx->pc = 0x259d9cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
    // 0x259da0: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x259da0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x259da4: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x259DA4u;
    {
        const bool branch_taken_0x259da4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x259DA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259DA4u;
        // 0x259da8: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x259da4) {
            ctx->pc = 0x259DB8u;
            goto label_259db8;
        }
    }
    ctx->pc = 0x259DACu;
    // 0x259dac: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x259dacu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x259db0: 0xc04f6c6  jal         func_13DB18
    ctx->pc = 0x259DB0u;
    SET_GPR_U32(ctx, 31, 0x259DB8u);
    ctx->pc = 0x259DB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259DB0u;
    // 0x259db4: 0x60282d  daddu       $a1, $v1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB18u, 0x259DB0u, 0x259DB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259DB8u;
label_259db8:
    // 0x259db8: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x259db8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
    // 0x259dbc: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x259DBCu;
    {
        const bool branch_taken_0x259dbc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x259dbc) {
            ctx->pc = 0x259DC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x259DBCu;
            // 0x259dc0: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x259DD0u;
            goto label_259dd0;
        }
    }
    ctx->pc = 0x259DC4u;
    // 0x259dc4: 0xc08002a  jal         func_2000A8
    ctx->pc = 0x259DC4u;
    SET_GPR_U32(ctx, 31, 0x259DCCu);
    ctx->pc = 0x259DC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259DC4u;
    // 0x259dc8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2000A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2000A8u, 0x259DC4u, 0x259DCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259DCCu;
label_259dcc:
    // 0x259dcc: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x259dccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_259dd0:
    // 0x259dd0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x259dd0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x259dd4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x259dd4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x259dd8: 0x3e00008  jr          $ra
    ctx->pc = 0x259DD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x259DDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259DD8u;
        // 0x259ddc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x259DD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x259DE0u;
}
