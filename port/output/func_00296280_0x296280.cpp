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

// Function: func_00296280
// Address: 0x296280 - 0x2962d8
void func_00296280_0x296280(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00296280_0x296280");
#endif

    ctx->pc = 0x296280u;

    // 0x296280: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x296280u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x296284: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x296284u;
    {
        const bool branch_taken_0x296284 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x296288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x296284u;
        // 0x296288: 0x80382d  daddu       $a3, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x296284) {
            ctx->pc = 0x296294u;
            goto label_296294;
        }
    }
    ctx->pc = 0x29628Cu;
    // 0x29628c: 0x3e00008  jr          $ra
    ctx->pc = 0x29628Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x296290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29628Cu;
        // 0x296290: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x29628Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x296294u;
label_296294:
    // 0x296294: 0x28c20100  slti        $v0, $a2, 0x100
    ctx->pc = 0x296294u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)256) ? 1 : 0);
    // 0x296298: 0x5040000c  beql        $v0, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x296298u;
    {
        const bool branch_taken_0x296298 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x296298) {
            ctx->pc = 0x29629Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x296298u;
            // 0x29629c: 0x8ce30000  lw          $v1, 0x0($a3) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2962CCu;
            goto label_2962cc;
        }
    }
    ctx->pc = 0x2962A0u;
    // 0x2962a0: 0x38620001  xori        $v0, $v1, 0x1
    ctx->pc = 0x2962a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
    // 0x2962a4: 0x8ce40000  lw          $a0, 0x0($a3)
    ctx->pc = 0x2962a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x2962a8: 0x2300a  movz        $a2, $zero, $v0
    ctx->pc = 0x2962a8u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 0));
    // 0x2962ac: 0xa0860000  sb          $a2, 0x0($a0)
    ctx->pc = 0x2962acu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 6));
    // 0x2962b0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2962b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2962b4: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2962b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x2962b8: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x2962b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x2962bc: 0xace40000  sw          $a0, 0x0($a3)
    ctx->pc = 0x2962bcu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 4));
    // 0x2962c0: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x2962c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x2962c4: 0x3e00008  jr          $ra
    ctx->pc = 0x2962C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2962C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2962C4u;
        // 0x2962c8: 0xaca30000  sw          $v1, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2962C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2962CCu;
label_2962cc:
    // 0x2962cc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2962ccu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2962d0: 0x3e00008  jr          $ra
    ctx->pc = 0x2962D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2962D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2962D0u;
        // 0x2962d4: 0xa0600000  sb          $zero, 0x0($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2962D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2962D8u;
}
