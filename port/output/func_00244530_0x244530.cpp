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

// Function: func_00244530
// Address: 0x244530 - 0x244590
void func_00244530_0x244530(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00244530_0x244530");
#endif

    switch (ctx->pc) {
        case 0x244568u: goto label_244568;
        case 0x24457cu: goto label_24457c;
        default: break;
    }

    ctx->pc = 0x244530u;

    // 0x244530: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x244530u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x244534: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x244534u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x244538: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x244538u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x24453c: 0x2442ead8  addiu       $v0, $v0, -0x1528
    ctx->pc = 0x24453cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961880));
    // 0x244540: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x244540u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x244544: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x244544u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x244548: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x244548u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x24454c: 0xae020014  sw          $v0, 0x14($s0)
    ctx->pc = 0x24454cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
    // 0x244550: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x244550u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x244554: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x244554u;
    {
        const bool branch_taken_0x244554 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x244558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244554u;
        // 0x244558: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x244554) {
            ctx->pc = 0x244568u;
            goto label_244568;
        }
    }
    ctx->pc = 0x24455Cu;
    // 0x24455c: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x24455cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x244560: 0xc04f6c6  jal         func_13DB18
    ctx->pc = 0x244560u;
    SET_GPR_U32(ctx, 31, 0x244568u);
    ctx->pc = 0x244564u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x244560u;
    // 0x244564: 0x60282d  daddu       $a1, $v1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB18u, 0x244560u, 0x244568u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x244568u;
label_244568:
    // 0x244568: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x244568u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
    // 0x24456c: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x24456Cu;
    {
        const bool branch_taken_0x24456c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x24456c) {
            ctx->pc = 0x244570u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x24456Cu;
            // 0x244570: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x244580u;
            goto label_244580;
        }
    }
    ctx->pc = 0x244574u;
    // 0x244574: 0xc08a448  jal         func_229120
    ctx->pc = 0x244574u;
    SET_GPR_U32(ctx, 31, 0x24457Cu);
    ctx->pc = 0x244578u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x244574u;
    // 0x244578: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x229120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x229120u, 0x244574u, 0x24457Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24457Cu;
label_24457c:
    // 0x24457c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x24457cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_244580:
    // 0x244580: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x244580u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x244584: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x244584u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x244588: 0x3e00008  jr          $ra
    ctx->pc = 0x244588u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24458Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244588u;
        // 0x24458c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x244588u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x244590u;
}
