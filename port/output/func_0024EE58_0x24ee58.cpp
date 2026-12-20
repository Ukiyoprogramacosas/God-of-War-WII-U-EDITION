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

// Function: func_0024EE58
// Address: 0x24ee58 - 0x24eeb8
void func_0024EE58_0x24ee58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0024EE58_0x24ee58");
#endif

    switch (ctx->pc) {
        case 0x24ee84u: goto label_24ee84;
        case 0x24ee9cu: goto label_24ee9c;
        default: break;
    }

    ctx->pc = 0x24ee58u;

    // 0x24ee58: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x24ee58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x24ee5c: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x24ee5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x24ee60: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x24ee60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x24ee64: 0x24420308  addiu       $v0, $v0, 0x308
    ctx->pc = 0x24ee64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 776));
    // 0x24ee68: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x24ee68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x24ee6c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x24ee6cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24ee70: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x24ee70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x24ee74: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x24ee74u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24ee78: 0xae22000c  sw          $v0, 0xC($s1)
    ctx->pc = 0x24ee78u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
    // 0x24ee7c: 0xc0602a0  jal         func_180A80
    ctx->pc = 0x24EE7Cu;
    SET_GPR_U32(ctx, 31, 0x24EE84u);
    ctx->pc = 0x24EE80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24EE7Cu;
    // 0x24ee80: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x180A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x180A80u, 0x24EE7Cu, 0x24EE84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24EE84u;
label_24ee84:
    // 0x24ee84: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x24ee84u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x24ee88: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x24EE88u;
    {
        const bool branch_taken_0x24ee88 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x24EE8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24EE88u;
        // 0x24ee8c: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24ee88) {
            ctx->pc = 0x24EEA0u;
            goto label_24eea0;
        }
    }
    ctx->pc = 0x24EE90u;
    // 0x24ee90: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x24ee90u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24ee94: 0xc04f6c6  jal         func_13DB18
    ctx->pc = 0x24EE94u;
    SET_GPR_U32(ctx, 31, 0x24EE9Cu);
    ctx->pc = 0x24EE98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24EE94u;
    // 0x24ee98: 0x8c44c710  lw          $a0, -0x38F0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294952720)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB18u, 0x24EE94u, 0x24EE9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24EE9Cu;
label_24ee9c:
    // 0x24ee9c: 0x0  nop
    ctx->pc = 0x24ee9cu;
    // NOP
label_24eea0:
    // 0x24eea0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x24eea0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x24eea4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x24eea4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24eea8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x24eea8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24eeac: 0x3e00008  jr          $ra
    ctx->pc = 0x24EEACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24EEB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24EEACu;
        // 0x24eeb0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24EEACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24EEB4u;
    // 0x24eeb4: 0x0  nop
    ctx->pc = 0x24eeb4u;
    // NOP
    ctx->pc = 0x24eeb8u;
}
