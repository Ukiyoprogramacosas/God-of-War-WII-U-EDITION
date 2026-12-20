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

// Function: func_002175F0
// Address: 0x2175f0 - 0x217638
void func_002175F0_0x2175f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002175F0_0x2175f0");
#endif

    switch (ctx->pc) {
        case 0x21761cu: goto label_21761c;
        case 0x217624u: goto label_217624;
        default: break;
    }

    ctx->pc = 0x2175f0u;

    // 0x2175f0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2175f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2175f4: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x2175f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
    // 0x2175f8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2175f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x2175fc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2175fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x217600: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x217600u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x217604: 0x8c43ed58  lw          $v1, -0x12A8($v0)
    ctx->pc = 0x217604u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x32ED58u));
    // 0x217608: 0x8e020380  lw          $v0, 0x380($s0)
    ctx->pc = 0x217608u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 896)));
    // 0x21760c: 0x50620006  beql        $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x21760Cu;
    {
        const bool branch_taken_0x21760c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x21760c) {
            ctx->pc = 0x217610u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21760Cu;
            // 0x217610: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x217628u;
            goto label_217628;
        }
    }
    ctx->pc = 0x217614u;
    // 0x217614: 0xc085ba8  jal         func_216EA0
    ctx->pc = 0x217614u;
    SET_GPR_U32(ctx, 31, 0x21761Cu);
    ctx->pc = 0x217618u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x217614u;
    // 0x217618: 0xae030380  sw          $v1, 0x380($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 896), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x216EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x216EA0u, 0x217614u, 0x21761Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21761Cu;
label_21761c:
    // 0x21761c: 0xc0859da  jal         func_216768
    ctx->pc = 0x21761Cu;
    SET_GPR_U32(ctx, 31, 0x217624u);
    ctx->pc = 0x217620u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21761Cu;
    // 0x217620: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x216768u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x216768u, 0x21761Cu, 0x217624u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x217624u;
label_217624:
    // 0x217624: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x217624u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_217628:
    // 0x217628: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x217628u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21762c: 0x3e00008  jr          $ra
    ctx->pc = 0x21762Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x217630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21762Cu;
        // 0x217630: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21762Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x217634u;
    // 0x217634: 0x0  nop
    ctx->pc = 0x217634u;
    // NOP
    ctx->pc = 0x217638u;
}
