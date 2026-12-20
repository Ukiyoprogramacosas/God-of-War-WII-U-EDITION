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

// Function: func_0019F040
// Address: 0x19f040 - 0x19f0a0
void func_0019F040_0x19f040(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0019F040_0x19f040");
#endif

    switch (ctx->pc) {
        case 0x19f084u: goto label_19f084;
        case 0x19f090u: goto label_19f090;
        default: break;
    }

    ctx->pc = 0x19f040u;

    // 0x19f040: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x19f040u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x19f044: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x19f044u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x19f048: 0x2403040c  addiu       $v1, $zero, 0x40C
    ctx->pc = 0x19f048u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1036));
    // 0x19f04c: 0x8c42cd58  lw          $v0, -0x32A8($v0)
    ctx->pc = 0x19f04cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x29CD58u));
    // 0x19f050: 0xa7a30000  sh          $v1, 0x0($sp)
    ctx->pc = 0x19f050u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x19f054: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x19f054u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x19f058: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x19f058u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x19f05c: 0x8c500000  lw          $s0, 0x0($v0)
    ctx->pc = 0x19f05cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x19f060: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x19f060u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x19f064: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x19f064u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x19f068: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x19f068u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    // 0x19f06c: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x19f06cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x19f070: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x19f070u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
    // 0x19f074: 0x8c44e89c  lw          $a0, -0x1764($v0)
    ctx->pc = 0x19f074u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x32E89Cu));
    // 0x19f078: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x19f078u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19f07c: 0xc047d6a  jal         func_11F5A8
    ctx->pc = 0x19F07Cu;
    SET_GPR_U32(ctx, 31, 0x19F084u);
    ctx->pc = 0x19F080u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19F07Cu;
    // 0x19f080: 0x8e050000  lw          $a1, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F5A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F5A8u, 0x19F07Cu, 0x19F084u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F084u;
label_19f084:
    // 0x19f084: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x19f084u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19f088: 0xc079fd0  jal         func_1E7F40
    ctx->pc = 0x19F088u;
    SET_GPR_U32(ctx, 31, 0x19F090u);
    ctx->pc = 0x19F08Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19F088u;
    // 0x19f08c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E7F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E7F40u, 0x19F088u, 0x19F090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F090u;
label_19f090:
    // 0x19f090: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x19f090u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x19f094: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x19f094u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x19f098: 0x3e00008  jr          $ra
    ctx->pc = 0x19F098u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19F09Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F098u;
        // 0x19f09c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19F098u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19F0A0u;
}
