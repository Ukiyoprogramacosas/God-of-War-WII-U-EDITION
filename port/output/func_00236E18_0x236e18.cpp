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

// Function: func_00236E18
// Address: 0x236e18 - 0x236e78
void func_00236E18_0x236e18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00236E18_0x236e18");
#endif

    switch (ctx->pc) {
        case 0x236e44u: goto label_236e44;
        case 0x236e5cu: goto label_236e5c;
        default: break;
    }

    ctx->pc = 0x236e18u;

    // 0x236e18: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x236e18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x236e1c: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x236e1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x236e20: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x236e20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x236e24: 0x24420308  addiu       $v0, $v0, 0x308
    ctx->pc = 0x236e24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 776));
    // 0x236e28: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x236e28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x236e2c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x236e2cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x236e30: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x236e30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x236e34: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x236e34u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x236e38: 0xae22000c  sw          $v0, 0xC($s1)
    ctx->pc = 0x236e38u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
    // 0x236e3c: 0xc0602a0  jal         func_180A80
    ctx->pc = 0x236E3Cu;
    SET_GPR_U32(ctx, 31, 0x236E44u);
    ctx->pc = 0x236E40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x236E3Cu;
    // 0x236e40: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x180A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x180A80u, 0x236E3Cu, 0x236E44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236E44u;
label_236e44:
    // 0x236e44: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x236e44u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x236e48: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x236E48u;
    {
        const bool branch_taken_0x236e48 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x236E4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236E48u;
        // 0x236e4c: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x236e48) {
            ctx->pc = 0x236E60u;
            goto label_236e60;
        }
    }
    ctx->pc = 0x236E50u;
    // 0x236e50: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x236e50u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x236e54: 0xc04f6c6  jal         func_13DB18
    ctx->pc = 0x236E54u;
    SET_GPR_U32(ctx, 31, 0x236E5Cu);
    ctx->pc = 0x236E58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x236E54u;
    // 0x236e58: 0x8c44c720  lw          $a0, -0x38E0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294952736)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB18u, 0x236E54u, 0x236E5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236E5Cu;
label_236e5c:
    // 0x236e5c: 0x0  nop
    ctx->pc = 0x236e5cu;
    // NOP
label_236e60:
    // 0x236e60: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x236e60u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x236e64: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x236e64u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x236e68: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x236e68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x236e6c: 0x3e00008  jr          $ra
    ctx->pc = 0x236E6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x236E70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236E6Cu;
        // 0x236e70: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x236E6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x236E74u;
    // 0x236e74: 0x0  nop
    ctx->pc = 0x236e74u;
    // NOP
    ctx->pc = 0x236e78u;
}
