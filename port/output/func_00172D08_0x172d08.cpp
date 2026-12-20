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

// Function: func_00172D08
// Address: 0x172d08 - 0x172d50
void func_00172D08_0x172d08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00172D08_0x172d08");
#endif

    switch (ctx->pc) {
        case 0x172d28u: goto label_172d28;
        default: break;
    }

    ctx->pc = 0x172d08u;

    // 0x172d08: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x172d08u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x172d0c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x172d0cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x172d10: 0x8c42c38c  lw          $v0, -0x3C74($v0)
    ctx->pc = 0x172d10u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x29C38Cu));
    // 0x172d14: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x172D14u;
    {
        const bool branch_taken_0x172d14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x172D18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172D14u;
        // 0x172d18: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x172d14) {
            ctx->pc = 0x172D28u;
            goto label_172d28;
        }
    }
    ctx->pc = 0x172D1Cu;
    // 0x172d1c: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x172d1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x172d20: 0xc04f6e6  jal         func_13DB98
    ctx->pc = 0x172D20u;
    SET_GPR_U32(ctx, 31, 0x172D28u);
    ctx->pc = 0x172D24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x172D20u;
    // 0x172d24: 0x8c44c388  lw          $a0, -0x3C78($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294951816)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DB98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB98u, 0x172D20u, 0x172D28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x172D28u;
label_172d28:
    // 0x172d28: 0x3c04002a  lui         $a0, 0x2A
    ctx->pc = 0x172d28u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)42 << 16));
    // 0x172d2c: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x172d2cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
    // 0x172d30: 0x8c82c804  lw          $v0, -0x37FC($a0)
    ctx->pc = 0x172d30u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x29C804u));
    // 0x172d34: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x172d34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x172d38: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x172d38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x172d3c: 0xac60c388  sw          $zero, -0x3C78($v1)
    ctx->pc = 0x172d3cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x29C388u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x29C388u, _value); } while (0);
    // 0x172d40: 0xac82c804  sw          $v0, -0x37FC($a0)
    ctx->pc = 0x172d40u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x29C804u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x29C804u, _value); } while (0);
    // 0x172d44: 0x3e00008  jr          $ra
    ctx->pc = 0x172D44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x172D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172D44u;
        // 0x172d48: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x172D44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x172D4Cu;
    // 0x172d4c: 0x0  nop
    ctx->pc = 0x172d4cu;
    // NOP
    ctx->pc = 0x172d50u;
}
