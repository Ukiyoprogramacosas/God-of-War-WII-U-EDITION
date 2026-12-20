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

// Function: func_00196AF8
// Address: 0x196af8 - 0x196b48
void func_00196AF8_0x196af8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00196AF8_0x196af8");
#endif

    switch (ctx->pc) {
        case 0x196b3cu: goto label_196b3c;
        default: break;
    }

    ctx->pc = 0x196af8u;

    // 0x196af8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x196af8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x196afc: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x196afcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
    // 0x196b00: 0x8c43e8b4  lw          $v1, -0x174C($v0)
    ctx->pc = 0x196b00u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x32E8B4u));
    // 0x196b04: 0x3c05002b  lui         $a1, 0x2B
    ctx->pc = 0x196b04u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)43 << 16));
    // 0x196b08: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x196b08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x196b0c: 0x8c6600d4  lw          $a2, 0xD4($v1)
    ctx->pc = 0x196b0cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 212)));
    // 0x196b10: 0x8c640044  lw          $a0, 0x44($v1)
    ctx->pc = 0x196b10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 68)));
    // 0x196b14: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x196b14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x196b18: 0x822018  mult        $a0, $a0, $v0
    ctx->pc = 0x196b18u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x196b1c: 0x63080  sll         $a2, $a2, 2
    ctx->pc = 0x196b1cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x196b20: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x196b20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
    // 0x196b24: 0x24a53900  addiu       $a1, $a1, 0x3900
    ctx->pc = 0x196b24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 14592));
    // 0x196b28: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x196b28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x196b2c: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x196b2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x196b30: 0xc23021  addu        $a2, $a2, $v0
    ctx->pc = 0x196b30u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x196b34: 0xc061e64  jal         func_187990
    ctx->pc = 0x196B34u;
    SET_GPR_U32(ctx, 31, 0x196B3Cu);
    ctx->pc = 0x196B38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x196B34u;
    // 0x196b38: 0x8cc40000  lw          $a0, 0x0($a2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x187990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x187990u, 0x196B34u, 0x196B3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x196B3Cu;
label_196b3c:
    // 0x196b3c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x196b3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x196b40: 0x3e00008  jr          $ra
    ctx->pc = 0x196B40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x196B44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196B40u;
        // 0x196b44: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x196B40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x196B48u;
}
