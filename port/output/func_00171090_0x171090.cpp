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

// Function: func_00171090
// Address: 0x171090 - 0x1710e8
void func_00171090_0x171090(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00171090_0x171090");
#endif

    ctx->pc = 0x171090u;

    // 0x171090: 0x8c82007c  lw          $v0, 0x7C($a0)
    ctx->pc = 0x171090u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 124)));
    // 0x171094: 0x14450008  bne         $v0, $a1, . + 4 + (0x8 << 2)
    ctx->pc = 0x171094u;
    {
        const bool branch_taken_0x171094 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x171098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171094u;
        // 0x171098: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x171094) {
            ctx->pc = 0x1710B8u;
            goto label_1710b8;
        }
    }
    ctx->pc = 0x17109Cu;
    // 0x17109c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x17109cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x1710a0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x1710a0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1710a4: 0x10e20006  beq         $a3, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1710A4u;
    {
        const bool branch_taken_0x1710a4 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 2));
        ctx->pc = 0x1710A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1710A4u;
        // 0x1710a8: 0xe4800080  swc1        $f0, 0x80($a0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 128), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1710a4) {
            ctx->pc = 0x1710C0u;
            goto label_1710c0;
        }
    }
    ctx->pc = 0x1710ACu;
    // 0x1710ac: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1710acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1710b0: 0x50e20008  beql        $a3, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1710B0u;
    {
        const bool branch_taken_0x1710b0 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 2));
        if (branch_taken_0x1710b0) {
            ctx->pc = 0x1710B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1710B0u;
            // 0x1710b4: 0x8c820088  lw          $v0, 0x88($a0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 136)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1710D4u;
            goto label_1710d4;
        }
    }
    ctx->pc = 0x1710B8u;
label_1710b8:
    // 0x1710b8: 0x3e00008  jr          $ra
    ctx->pc = 0x1710B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1710B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1710C0u;
label_1710c0:
    // 0x1710c0: 0x8c820084  lw          $v0, 0x84($a0)
    ctx->pc = 0x1710c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 132)));
    // 0x1710c4: 0xc2182a  slt         $v1, $a2, $v0
    ctx->pc = 0x1710c4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1710c8: 0xc3100a  movz        $v0, $a2, $v1
    ctx->pc = 0x1710c8u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 6));
    // 0x1710cc: 0x3e00008  jr          $ra
    ctx->pc = 0x1710CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1710D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1710CCu;
        // 0x1710d0: 0xac820084  sw          $v0, 0x84($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 132), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1710CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1710D4u;
label_1710d4:
    // 0x1710d4: 0xc21018  mult        $v0, $a2, $v0
    ctx->pc = 0x1710d4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1710d8: 0x21283  sra         $v0, $v0, 10
    ctx->pc = 0x1710d8u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 10));
    // 0x1710dc: 0xac820088  sw          $v0, 0x88($a0)
    ctx->pc = 0x1710dcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 136), GPR_U32(ctx, 2));
    // 0x1710e0: 0x3e00008  jr          $ra
    ctx->pc = 0x1710E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1710E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1710E8u;
}
