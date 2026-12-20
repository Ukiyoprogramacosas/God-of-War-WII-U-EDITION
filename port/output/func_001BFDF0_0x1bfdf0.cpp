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

// Function: func_001BFDF0
// Address: 0x1bfdf0 - 0x1bfe30
void func_001BFDF0_0x1bfdf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001BFDF0_0x1bfdf0");
#endif

    switch (ctx->pc) {
        case 0x1bfdf0u: goto label_1bfdf0;
        case 0x1bfdf4u: goto label_1bfdf4;
        case 0x1bfdf8u: goto label_1bfdf8;
        case 0x1bfdfcu: goto label_1bfdfc;
        case 0x1bfe00u: goto label_1bfe00;
        case 0x1bfe04u: goto label_1bfe04;
        case 0x1bfe08u: goto label_1bfe08;
        case 0x1bfe0cu: goto label_1bfe0c;
        case 0x1bfe10u: goto label_1bfe10;
        case 0x1bfe14u: goto label_1bfe14;
        case 0x1bfe18u: goto label_1bfe18;
        case 0x1bfe1cu: goto label_1bfe1c;
        case 0x1bfe20u: goto label_1bfe20;
        case 0x1bfe24u: goto label_1bfe24;
        case 0x1bfe28u: goto label_1bfe28;
        case 0x1bfe2cu: goto label_1bfe2c;
        default: break;
    }

    ctx->pc = 0x1bfdf0u;

label_1bfdf0:
    // 0x1bfdf0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1bfdf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_1bfdf4:
    // 0x1bfdf4: 0x2405fffe  addiu       $a1, $zero, -0x2
    ctx->pc = 0x1bfdf4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
label_1bfdf8:
    // 0x1bfdf8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1bfdf8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_1bfdfc:
    // 0x1bfdfc: 0x8c8203e4  lw          $v0, 0x3E4($a0)
    ctx->pc = 0x1bfdfcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 996)));
label_1bfe00:
    // 0x1bfe00: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x1bfe00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_1bfe04:
    // 0x1bfe04: 0x451024  and         $v0, $v0, $a1
    ctx->pc = 0x1bfe04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 5));
label_1bfe08:
    // 0x1bfe08: 0xac8203e4  sw          $v0, 0x3E4($a0)
    ctx->pc = 0x1bfe08u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 996), GPR_U32(ctx, 2));
label_1bfe0c:
    // 0x1bfe0c: 0x8c62005c  lw          $v0, 0x5C($v1)
    ctx->pc = 0x1bfe0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 92)));
label_1bfe10:
    // 0x1bfe10: 0x84630058  lh          $v1, 0x58($v1)
    ctx->pc = 0x1bfe10u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 88)));
label_1bfe14:
    // 0x1bfe14: 0x40f809  jalr        $v0
label_1bfe18:
    if (ctx->pc == 0x1BFE18u) {
        ctx->pc = 0x1BFE18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFE14u;
        // 0x1bfe18: 0x832021  addu        $a0, $a0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BFE1Cu;
        goto label_1bfe1c;
    }
    ctx->pc = 0x1BFE14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1BFE1Cu);
        ctx->pc = 0x1BFE18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFE14u;
        // 0x1bfe18: 0x832021  addu        $a0, $a0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BFE14u, 0x1BFE1Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1BFE1Cu;
label_1bfe1c:
    // 0x1bfe1c: 0xa44000a8  sh          $zero, 0xA8($v0)
    ctx->pc = 0x1bfe1cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 168), (uint16_t)GPR_U32(ctx, 0));
label_1bfe20:
    // 0x1bfe20: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1bfe20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1bfe24:
    // 0x1bfe24: 0x3e00008  jr          $ra
label_1bfe28:
    if (ctx->pc == 0x1BFE28u) {
        ctx->pc = 0x1BFE28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFE24u;
        // 0x1bfe28: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BFE2Cu;
        goto label_1bfe2c;
    }
    ctx->pc = 0x1BFE24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BFE28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFE24u;
        // 0x1bfe28: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BFE24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BFE2Cu;
label_1bfe2c:
    // 0x1bfe2c: 0x0  nop
    ctx->pc = 0x1bfe2cu;
    // NOP
    ctx->pc = 0x1bfe30u;
}
