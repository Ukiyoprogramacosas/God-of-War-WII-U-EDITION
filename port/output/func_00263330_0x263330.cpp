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

// Function: func_00263330
// Address: 0x263330 - 0x263388
void func_00263330_0x263330(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00263330_0x263330");
#endif

    switch (ctx->pc) {
        case 0x26335cu: goto label_26335c;
        case 0x263370u: goto label_263370;
        default: break;
    }

    ctx->pc = 0x263330u;

    // 0x263330: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x263330u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x263334: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x263334u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x263338: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x263338u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x26333c: 0x24423c68  addiu       $v0, $v0, 0x3C68
    ctx->pc = 0x26333cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15464));
    // 0x263340: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x263340u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x263344: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x263344u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x263348: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x263348u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x26334c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x26334cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x263350: 0xae220078  sw          $v0, 0x78($s1)
    ctx->pc = 0x263350u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 120), GPR_U32(ctx, 2));
    // 0x263354: 0xc048770  jal         func_121DC0
    ctx->pc = 0x263354u;
    SET_GPR_U32(ctx, 31, 0x26335Cu);
    ctx->pc = 0x263358u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x263354u;
    // 0x263358: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x121DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x121DC0u, 0x263354u, 0x26335Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26335Cu;
label_26335c:
    // 0x26335c: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x26335cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x263360: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x263360u;
    {
        const bool branch_taken_0x263360 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x263364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263360u;
        // 0x263364: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x263360) {
            ctx->pc = 0x263374u;
            goto label_263374;
        }
    }
    ctx->pc = 0x263368u;
    // 0x263368: 0xc04f6e6  jal         func_13DB98
    ctx->pc = 0x263368u;
    SET_GPR_U32(ctx, 31, 0x263370u);
    ctx->pc = 0x26336Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x263368u;
    // 0x26336c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DB98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB98u, 0x263368u, 0x263370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x263370u;
label_263370:
    // 0x263370: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x263370u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_263374:
    // 0x263374: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x263374u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x263378: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x263378u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x26337c: 0x3e00008  jr          $ra
    ctx->pc = 0x26337Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x263380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26337Cu;
        // 0x263380: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26337Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x263384u;
    // 0x263384: 0x0  nop
    ctx->pc = 0x263384u;
    // NOP
    ctx->pc = 0x263388u;
}
