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

// Function: func_002370C8
// Address: 0x2370c8 - 0x237120
void func_002370C8_0x2370c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002370C8_0x2370c8");
#endif

    switch (ctx->pc) {
        case 0x2370f4u: goto label_2370f4;
        case 0x237108u: goto label_237108;
        default: break;
    }

    ctx->pc = 0x2370c8u;

    // 0x2370c8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2370c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2370cc: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x2370ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x2370d0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x2370d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x2370d4: 0x24420308  addiu       $v0, $v0, 0x308
    ctx->pc = 0x2370d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 776));
    // 0x2370d8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2370d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2370dc: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x2370dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2370e0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2370e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2370e4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2370e4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2370e8: 0xae22000c  sw          $v0, 0xC($s1)
    ctx->pc = 0x2370e8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
    // 0x2370ec: 0xc0602a0  jal         func_180A80
    ctx->pc = 0x2370ECu;
    SET_GPR_U32(ctx, 31, 0x2370F4u);
    ctx->pc = 0x2370F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2370ECu;
    // 0x2370f0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x180A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x180A80u, 0x2370ECu, 0x2370F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2370F4u;
label_2370f4:
    // 0x2370f4: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x2370f4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x2370f8: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2370F8u;
    {
        const bool branch_taken_0x2370f8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2370FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2370F8u;
        // 0x2370fc: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2370f8) {
            ctx->pc = 0x237110u;
            goto label_237110;
        }
    }
    ctx->pc = 0x237100u;
    // 0x237100: 0xc068522  jal         func_1A1488
    ctx->pc = 0x237100u;
    SET_GPR_U32(ctx, 31, 0x237108u);
    ctx->pc = 0x237104u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x237100u;
    // 0x237104: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A1488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A1488u, 0x237100u, 0x237108u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237108u;
label_237108:
    // 0x237108: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x237108u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23710c: 0x0  nop
    ctx->pc = 0x23710cu;
    // NOP
label_237110:
    // 0x237110: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x237110u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x237114: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x237114u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x237118: 0x3e00008  jr          $ra
    ctx->pc = 0x237118u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23711Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237118u;
        // 0x23711c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x237118u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x237120u;
}
