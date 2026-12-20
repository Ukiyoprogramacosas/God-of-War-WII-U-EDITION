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

// Function: func_0028B270
// Address: 0x28b270 - 0x28b2c0
void func_0028B270_0x28b270(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0028B270_0x28b270");
#endif

    switch (ctx->pc) {
        case 0x28b290u: goto label_28b290;
        case 0x28b29cu: goto label_28b29c;
        case 0x28b2a8u: goto label_28b2a8;
        default: break;
    }

    ctx->pc = 0x28b270u;

    // 0x28b270: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x28b270u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x28b274: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x28b274u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x28b278: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x28b278u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x28b27c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x28b27cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28b280: 0x3c11002a  lui         $s1, 0x2A
    ctx->pc = 0x28b280u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)42 << 16));
    // 0x28b284: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x28b284u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x28b288: 0xc0a2d92  jal         func_28B648
    ctx->pc = 0x28B288u;
    SET_GPR_U32(ctx, 31, 0x28B290u);
    ctx->pc = 0x28B28Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28B288u;
    // 0x28b28c: 0x8e244294  lw          $a0, 0x4294($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 17044)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28B648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28B648u, 0x28B288u, 0x28B290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28B290u;
label_28b290:
    // 0x28b290: 0x8e244294  lw          $a0, 0x4294($s1)
    ctx->pc = 0x28b290u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 17044)));
    // 0x28b294: 0xc0a40ac  jal         func_2902B0
    ctx->pc = 0x28B294u;
    SET_GPR_U32(ctx, 31, 0x28B29Cu);
    ctx->pc = 0x28B298u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28B294u;
    // 0x28b298: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2902B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2902B0u, 0x28B294u, 0x28B29Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28B29Cu;
label_28b29c:
    // 0x28b29c: 0x8e244294  lw          $a0, 0x4294($s1)
    ctx->pc = 0x28b29cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 17044)));
    // 0x28b2a0: 0xc0a2daa  jal         func_28B6A8
    ctx->pc = 0x28B2A0u;
    SET_GPR_U32(ctx, 31, 0x28B2A8u);
    ctx->pc = 0x28B2A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28B2A0u;
    // 0x28b2a4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28B6A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28B6A8u, 0x28B2A0u, 0x28B2A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28B2A8u;
label_28b2a8:
    // 0x28b2a8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x28b2a8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28b2ac: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x28b2acu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x28b2b0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x28b2b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x28b2b4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x28b2b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x28b2b8: 0x3e00008  jr          $ra
    ctx->pc = 0x28B2B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x28B2BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28B2B8u;
        // 0x28b2bc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x28B2B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x28B2C0u;
}
