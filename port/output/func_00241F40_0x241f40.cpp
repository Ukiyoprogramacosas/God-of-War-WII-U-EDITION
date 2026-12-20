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

// Function: func_00241F40
// Address: 0x241f40 - 0x241f88
void func_00241F40_0x241f40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00241F40_0x241f40");
#endif

    switch (ctx->pc) {
        case 0x241f60u: goto label_241f60;
        case 0x241f78u: goto label_241f78;
        default: break;
    }

    ctx->pc = 0x241f40u;

    // 0x241f40: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x241f40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x241f44: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x241f44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x241f48: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x241f48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x241f4c: 0x94820002  lhu         $v0, 0x2($a0)
    ctx->pc = 0x241f4cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x241f50: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x241F50u;
    {
        const bool branch_taken_0x241f50 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x241F54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241F50u;
        // 0x241f54: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x241f50) {
            ctx->pc = 0x241F68u;
            goto label_241f68;
        }
    }
    ctx->pc = 0x241F58u;
    // 0x241f58: 0xc04f6c6  jal         func_13DB18
    ctx->pc = 0x241F58u;
    SET_GPR_U32(ctx, 31, 0x241F60u);
    ctx->pc = 0x241F5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x241F58u;
    // 0x241f5c: 0x8c444f48  lw          $a0, 0x4F48($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20296)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB18u, 0x241F58u, 0x241F60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x241F60u;
label_241f60:
    // 0x241f60: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x241F60u;
    {
        const bool branch_taken_0x241f60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x241F64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241F60u;
        // 0x241f64: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x241f60) {
            ctx->pc = 0x241F80u;
            goto label_241f80;
        }
    }
    ctx->pc = 0x241F68u;
label_241f68:
    // 0x241f68: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x241F68u;
    {
        const bool branch_taken_0x241f68 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x241F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241F68u;
        // 0x241f6c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x241f68) {
            ctx->pc = 0x241F80u;
            goto label_241f80;
        }
    }
    ctx->pc = 0x241F70u;
    // 0x241f70: 0xc096444  jal         func_259110
    ctx->pc = 0x241F70u;
    SET_GPR_U32(ctx, 31, 0x241F78u);
    ctx->pc = 0x241F74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x241F70u;
    // 0x241f74: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x259110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x259110u, 0x241F70u, 0x241F78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x241F78u;
label_241f78:
    // 0x241f78: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x241f78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x241f7c: 0x0  nop
    ctx->pc = 0x241f7cu;
    // NOP
label_241f80:
    // 0x241f80: 0x3e00008  jr          $ra
    ctx->pc = 0x241F80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x241F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241F80u;
        // 0x241f84: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x241F80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x241F88u;
}
