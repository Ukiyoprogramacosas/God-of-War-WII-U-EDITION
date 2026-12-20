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

// Function: func_00228ED0
// Address: 0x228ed0 - 0x228ef8
void func_00228ED0_0x228ed0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00228ED0_0x228ed0");
#endif

    switch (ctx->pc) {
        case 0x228eecu: goto label_228eec;
        default: break;
    }

    ctx->pc = 0x228ed0u;

    // 0x228ed0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x228ed0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x228ed4: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x228ed4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x228ed8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x228ed8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x228edc: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x228edcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x228ee0: 0x94850010  lhu         $a1, 0x10($a0)
    ctx->pc = 0x228ee0u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x228ee4: 0xc08ac98  jal         func_22B260
    ctx->pc = 0x228EE4u;
    SET_GPR_U32(ctx, 31, 0x228EECu);
    ctx->pc = 0x228EE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x228EE4u;
    // 0x228ee8: 0x8c4411d0  lw          $a0, 0x11D0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4560)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22B260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22B260u, 0x228EE4u, 0x228EECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x228EECu;
label_228eec:
    // 0x228eec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x228eecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x228ef0: 0x3e00008  jr          $ra
    ctx->pc = 0x228EF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x228EF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228EF0u;
        // 0x228ef4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x228EF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x228EF8u;
}
