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

// Function: func_002385D8
// Address: 0x2385d8 - 0x238628
void func_002385D8_0x2385d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002385D8_0x2385d8");
#endif

    switch (ctx->pc) {
        case 0x2385f8u: goto label_2385f8;
        case 0x238610u: goto label_238610;
        default: break;
    }

    ctx->pc = 0x2385d8u;

    // 0x2385d8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2385d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2385dc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x2385dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x2385e0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2385e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2385e4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x2385e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2385e8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2385e8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2385ec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2385ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2385f0: 0xc04e1d0  jal         func_138740
    ctx->pc = 0x2385F0u;
    SET_GPR_U32(ctx, 31, 0x2385F8u);
    ctx->pc = 0x2385F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2385F0u;
    // 0x2385f4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138740u, 0x2385F0u, 0x2385F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2385F8u;
label_2385f8:
    // 0x2385f8: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x2385f8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x2385fc: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2385FCu;
    {
        const bool branch_taken_0x2385fc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x238600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2385FCu;
        // 0x238600: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2385fc) {
            ctx->pc = 0x238610u;
            goto label_238610;
        }
    }
    ctx->pc = 0x238604u;
    // 0x238604: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x238604u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x238608: 0xc04f6c6  jal         func_13DB18
    ctx->pc = 0x238608u;
    SET_GPR_U32(ctx, 31, 0x238610u);
    ctx->pc = 0x23860Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x238608u;
    // 0x23860c: 0x8c44be10  lw          $a0, -0x41F0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294950416)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB18u, 0x238608u, 0x238610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x238610u;
label_238610:
    // 0x238610: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x238610u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x238614: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x238614u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x238618: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x238618u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23861c: 0x3e00008  jr          $ra
    ctx->pc = 0x23861Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x238620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23861Cu;
        // 0x238620: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23861Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x238624u;
    // 0x238624: 0x0  nop
    ctx->pc = 0x238624u;
    // NOP
    ctx->pc = 0x238628u;
}
