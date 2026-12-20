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

// Function: func_001D0EB0
// Address: 0x1d0eb0 - 0x1d0f18
void func_001D0EB0_0x1d0eb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001D0EB0_0x1d0eb0");
#endif

    switch (ctx->pc) {
        case 0x1d0f04u: goto label_1d0f04;
        default: break;
    }

    ctx->pc = 0x1d0eb0u;

    // 0x1d0eb0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1d0eb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1d0eb4: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x1d0eb4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
    // 0x1d0eb8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1d0eb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1d0ebc: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x1d0ebcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
    // 0x1d0ec0: 0x8c42f190  lw          $v0, -0xE70($v0)
    ctx->pc = 0x1d0ec0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x32F190u));
    // 0x1d0ec4: 0x240403e8  addiu       $a0, $zero, 0x3E8
    ctx->pc = 0x1d0ec4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1000));
    // 0x1d0ec8: 0x8c6577b4  lw          $a1, 0x77B4($v1)
    ctx->pc = 0x1d0ec8u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x2C77B4u));
    // 0x1d0ecc: 0x8c430030  lw          $v1, 0x30($v0)
    ctx->pc = 0x1d0eccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x1d0ed0: 0x8c460034  lw          $a2, 0x34($v0)
    ctx->pc = 0x1d0ed0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
    // 0x1d0ed4: 0x8c630010  lw          $v1, 0x10($v1)
    ctx->pc = 0x1d0ed4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x1d0ed8: 0x94420074  lhu         $v0, 0x74($v0)
    ctx->pc = 0x1d0ed8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 116)));
    // 0x1d0edc: 0x8c630024  lw          $v1, 0x24($v1)
    ctx->pc = 0x1d0edcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
    // 0x1d0ee0: 0xa7a40000  sh          $a0, 0x0($sp)
    ctx->pc = 0x1d0ee0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x1d0ee4: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x1d0ee4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x1d0ee8: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x1d0ee8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x1d0eec: 0xafa60010  sw          $a2, 0x10($sp)
    ctx->pc = 0x1d0eecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 6));
    // 0x1d0ef0: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x1d0ef0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    // 0x1d0ef4: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x1d0ef4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
    // 0x1d0ef8: 0x8c44e89c  lw          $a0, -0x1764($v0)
    ctx->pc = 0x1d0ef8u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x32E89Cu));
    // 0x1d0efc: 0xc047d6a  jal         func_11F5A8
    ctx->pc = 0x1D0EFCu;
    SET_GPR_U32(ctx, 31, 0x1D0F04u);
    ctx->pc = 0x1D0F00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D0EFCu;
    // 0x1d0f00: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F5A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F5A8u, 0x1D0EFCu, 0x1D0F04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0F04u;
label_1d0f04:
    // 0x1d0f04: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1d0f04u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1d0f08: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1d0f08u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d0f0c: 0x3e00008  jr          $ra
    ctx->pc = 0x1D0F0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D0F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0F0Cu;
        // 0x1d0f10: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D0F0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D0F14u;
    // 0x1d0f14: 0x0  nop
    ctx->pc = 0x1d0f14u;
    // NOP
    ctx->pc = 0x1d0f18u;
}
