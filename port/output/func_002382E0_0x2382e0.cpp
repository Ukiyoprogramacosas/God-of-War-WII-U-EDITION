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

// Function: func_002382E0
// Address: 0x2382e0 - 0x238338
void func_002382E0_0x2382e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002382E0_0x2382e0");
#endif

    switch (ctx->pc) {
        case 0x238304u: goto label_238304;
        case 0x238320u: goto label_238320;
        default: break;
    }

    ctx->pc = 0x2382e0u;

    // 0x2382e0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2382e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2382e4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x2382e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x2382e8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2382e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2382ec: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x2382ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2382f0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2382f0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2382f4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2382f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2382f8: 0x26240010  addiu       $a0, $s1, 0x10
    ctx->pc = 0x2382f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
    // 0x2382fc: 0xc072ab8  jal         func_1CAAE0
    ctx->pc = 0x2382FCu;
    SET_GPR_U32(ctx, 31, 0x238304u);
    ctx->pc = 0x238300u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2382FCu;
    // 0x238300: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CAAE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CAAE0u, 0x2382FCu, 0x238304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x238304u;
label_238304:
    // 0x238304: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x238304u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x238308: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x238308u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x23830c: 0x24422cd8  addiu       $v0, $v0, 0x2CD8
    ctx->pc = 0x23830cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 11480));
    // 0x238310: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x238310u;
    {
        const bool branch_taken_0x238310 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x238314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238310u;
        // 0x238314: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x238310) {
            ctx->pc = 0x238320u;
            goto label_238320;
        }
    }
    ctx->pc = 0x238318u;
    // 0x238318: 0xc04f6e6  jal         func_13DB98
    ctx->pc = 0x238318u;
    SET_GPR_U32(ctx, 31, 0x238320u);
    ctx->pc = 0x23831Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x238318u;
    // 0x23831c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DB98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB98u, 0x238318u, 0x238320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x238320u;
label_238320:
    // 0x238320: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x238320u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x238324: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x238324u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x238328: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x238328u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23832c: 0x3e00008  jr          $ra
    ctx->pc = 0x23832Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x238330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23832Cu;
        // 0x238330: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23832Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x238334u;
    // 0x238334: 0x0  nop
    ctx->pc = 0x238334u;
    // NOP
    ctx->pc = 0x238338u;
}
