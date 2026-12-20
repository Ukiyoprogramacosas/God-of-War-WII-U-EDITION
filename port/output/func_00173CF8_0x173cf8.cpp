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

// Function: func_00173CF8
// Address: 0x173cf8 - 0x173d50
void func_00173CF8_0x173cf8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00173CF8_0x173cf8");
#endif

    switch (ctx->pc) {
        case 0x173d28u: goto label_173d28;
        case 0x173d3cu: goto label_173d3c;
        default: break;
    }

    ctx->pc = 0x173cf8u;

    // 0x173cf8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x173cf8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x173cfc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x173cfcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x173d00: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x173d00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x173d04: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x173d04u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x173d08: 0x8e03001c  lw          $v1, 0x1C($s0)
    ctx->pc = 0x173d08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x173d0c: 0x316c2  srl         $v0, $v1, 27
    ctx->pc = 0x173d0cu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 3), 27));
    // 0x173d10: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x173d10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x173d14: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x173D14u;
    {
        const bool branch_taken_0x173d14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x173D18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173D14u;
        // 0x173d18: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x173d14) {
            ctx->pc = 0x173D2Cu;
            goto label_173d2c;
        }
    }
    ctx->pc = 0x173D1Cu;
    // 0x173d1c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x173d1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x173d20: 0xc05cd0c  jal         func_173430
    ctx->pc = 0x173D20u;
    SET_GPR_U32(ctx, 31, 0x173D28u);
    ctx->pc = 0x173D24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x173D20u;
    // 0x173d24: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x173430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x173430u, 0x173D20u, 0x173D28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x173D28u;
label_173d28:
    // 0x173d28: 0x2202b  sltu        $a0, $zero, $v0
    ctx->pc = 0x173d28u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_173d2c:
    // 0x173d2c: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x173D2Cu;
    {
        const bool branch_taken_0x173d2c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x173D30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173D2Cu;
        // 0x173d30: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x173d2c) {
            ctx->pc = 0x173D3Cu;
            goto label_173d3c;
        }
    }
    ctx->pc = 0x173D34u;
    // 0x173d34: 0xc05cdde  jal         func_173778
    ctx->pc = 0x173D34u;
    SET_GPR_U32(ctx, 31, 0x173D3Cu);
    ctx->pc = 0x173D38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x173D34u;
    // 0x173d38: 0x8c85001c  lw          $a1, 0x1C($a0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x173778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x173778u, 0x173D34u, 0x173D3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x173D3Cu;
label_173d3c:
    // 0x173d3c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x173d3cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x173d40: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x173d40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x173d44: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x173d44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x173d48: 0x3e00008  jr          $ra
    ctx->pc = 0x173D48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x173D4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173D48u;
        // 0x173d4c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x173D48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x173D50u;
}
