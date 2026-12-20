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

// Function: func_00242248
// Address: 0x242248 - 0x242280
void func_00242248_0x242248(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00242248_0x242248");
#endif

    switch (ctx->pc) {
        case 0x242274u: goto label_242274;
        default: break;
    }

    ctx->pc = 0x242248u;

    // 0x242248: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x242248u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x24224c: 0x3c07002a  lui         $a3, 0x2A
    ctx->pc = 0x24224cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)42 << 16));
    // 0x242250: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x242250u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x242254: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x242254u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x242258: 0x8ce3c794  lw          $v1, -0x386C($a3)
    ctx->pc = 0x242258u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x29C794u));
    // 0x24225c: 0x2442abd8  addiu       $v0, $v0, -0x5428
    ctx->pc = 0x24225cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294945752));
    // 0x242260: 0x9486000a  lhu         $a2, 0xA($a0)
    ctx->pc = 0x242260u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 10)));
    // 0x242264: 0xac820004  sw          $v0, 0x4($a0)
    ctx->pc = 0x242264u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 2));
    // 0x242268: 0x661823  subu        $v1, $v1, $a2
    ctx->pc = 0x242268u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x24226c: 0xc05fbcc  jal         func_17EF30
    ctx->pc = 0x24226Cu;
    SET_GPR_U32(ctx, 31, 0x242274u);
    ctx->pc = 0x242270u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24226Cu;
    // 0x242270: 0xace3c794  sw          $v1, -0x386C($a3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 7), 4294952852), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17EF30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17EF30u, 0x24226Cu, 0x242274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x242274u;
label_242274:
    // 0x242274: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x242274u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x242278: 0x3e00008  jr          $ra
    ctx->pc = 0x242278u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24227Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242278u;
        // 0x24227c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x242278u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x242280u;
}
