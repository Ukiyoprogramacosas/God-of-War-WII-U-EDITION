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

// Function: func_00296F08
// Address: 0x296f08 - 0x296f48
void func_00296F08_0x296f08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00296F08_0x296f08");
#endif

    switch (ctx->pc) {
        case 0x296f2cu: goto label_296f2c;
        default: break;
    }

    ctx->pc = 0x296f08u;

    // 0x296f08: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x296f08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x296f0c: 0x4a00005  bltz        $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x296F0Cu;
    {
        const bool branch_taken_0x296f0c = (GPR_S64(ctx, 5) < 0);
        ctx->pc = 0x296F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x296F0Cu;
        // 0x296f10: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x296f0c) {
            ctx->pc = 0x296F24u;
            goto label_296f24;
        }
    }
    ctx->pc = 0x296F14u;
    // 0x296f14: 0x8c820020  lw          $v0, 0x20($a0)
    ctx->pc = 0x296f14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x296f18: 0xa2102a  slt         $v0, $a1, $v0
    ctx->pc = 0x296f18u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x296f1c: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x296F1Cu;
    {
        const bool branch_taken_0x296f1c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x296f1c) {
            ctx->pc = 0x296F20u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x296F1Cu;
            // 0x296f20: 0x8c83001c  lw          $v1, 0x1C($a0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x296F34u;
            goto label_296f34;
        }
    }
    ctx->pc = 0x296F24u;
label_296f24:
    // 0x296f24: 0xc0a5bb6  jal         func_296ED8
    ctx->pc = 0x296F24u;
    SET_GPR_U32(ctx, 31, 0x296F2Cu);
    ctx->pc = 0x296ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x296ED8u, 0x296F24u, 0x296F2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x296F2Cu;
label_296f2c:
    // 0x296f2c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x296F2Cu;
    {
        const bool branch_taken_0x296f2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x296F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x296F2Cu;
        // 0x296f30: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x296f2c) {
            ctx->pc = 0x296F40u;
            goto label_296f40;
        }
    }
    ctx->pc = 0x296F34u;
label_296f34:
    // 0x296f34: 0x51180  sll         $v0, $a1, 6
    ctx->pc = 0x296f34u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 6));
    // 0x296f38: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x296f38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x296f3c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x296f3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_296f40:
    // 0x296f40: 0x3e00008  jr          $ra
    ctx->pc = 0x296F40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x296F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x296F40u;
        // 0x296f44: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x296F40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x296F48u;
}
