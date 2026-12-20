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

// Function: func_001D22F8
// Address: 0x1d22f8 - 0x1d2340
void func_001D22F8_0x1d22f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001D22F8_0x1d22f8");
#endif

    ctx->pc = 0x1d22f8u;

    // 0x1d22f8: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x1d22f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x1d22fc: 0x8c4377bc  lw          $v1, 0x77BC($v0)
    ctx->pc = 0x1d22fcu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x2C77BCu));
    // 0x1d2300: 0x1060000d  beqz        $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x1D2300u;
    {
        const bool branch_taken_0x1d2300 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D2304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D2300u;
        // 0x1d2304: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d2300) {
            ctx->pc = 0x1D2338u;
            goto label_1d2338;
        }
    }
    ctx->pc = 0x1D2308u;
    // 0x1d2308: 0x8c425e6c  lw          $v0, 0x5E6C($v0)
    ctx->pc = 0x1d2308u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24172)));
    // 0x1d230c: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1d230cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1d2310: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1d2310u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1d2314: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x1d2314u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
    // 0x1d2318: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x1d2318u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x1d231c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1D231Cu;
    {
        const bool branch_taken_0x1d231c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D2320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D231Cu;
        // 0x1d2320: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d231c) {
            ctx->pc = 0x1D2338u;
            goto label_1d2338;
        }
    }
    ctx->pc = 0x1D2324u;
    // 0x1d2324: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1d2324u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d2328: 0x8c43f190  lw          $v1, -0xE70($v0)
    ctx->pc = 0x1d2328u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294963600)));
    // 0x1d232c: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x1d232cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x1d2330: 0x3e00008  jr          $ra
    ctx->pc = 0x1D2330u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D2334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D2330u;
        // 0x1d2334: 0xac640000  sw          $a0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D2330u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D2338u;
label_1d2338:
    // 0x1d2338: 0x3e00008  jr          $ra
    ctx->pc = 0x1D2338u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D233Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D2338u;
        // 0x1d233c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D2338u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D2340u;
}
