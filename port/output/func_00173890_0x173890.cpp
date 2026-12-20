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

// Function: func_00173890
// Address: 0x173890 - 0x1738d8
void func_00173890_0x173890(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00173890_0x173890");
#endif

    switch (ctx->pc) {
        case 0x1738ccu: goto label_1738cc;
        default: break;
    }

    ctx->pc = 0x173890u;

    // 0x173890: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x173890u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x173894: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x173894u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x173898: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x173898u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x17389c: 0x9462001a  lhu         $v0, 0x1A($v1)
    ctx->pc = 0x17389cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 26)));
    // 0x1738a0: 0x3c04534d  lui         $a0, 0x534D
    ctx->pc = 0x1738a0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21325 << 16));
    // 0x1738a4: 0x24050018  addiu       $a1, $zero, 0x18
    ctx->pc = 0x1738a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x1738a8: 0x3042efff  andi        $v0, $v0, 0xEFFF
    ctx->pc = 0x1738a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)61439);
    // 0x1738ac: 0x8c660020  lw          $a2, 0x20($v1)
    ctx->pc = 0x1738acu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
    // 0x1738b0: 0xa462001a  sh          $v0, 0x1A($v1)
    ctx->pc = 0x1738b0u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 26), (uint16_t)GPR_U32(ctx, 2));
    // 0x1738b4: 0x34845044  ori         $a0, $a0, 0x5044
    ctx->pc = 0x1738b4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)20548);
    // 0x1738b8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1738b8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1738bc: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1738bcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1738c0: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x1738c0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1738c4: 0xc09b260  jal         func_26C980
    ctx->pc = 0x1738C4u;
    SET_GPR_U32(ctx, 31, 0x1738CCu);
    ctx->pc = 0x1738C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1738C4u;
    // 0x1738c8: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26C980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26C980u, 0x1738C4u, 0x1738CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1738CCu;
label_1738cc:
    // 0x1738cc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1738ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1738d0: 0x3e00008  jr          $ra
    ctx->pc = 0x1738D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1738D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1738D0u;
        // 0x1738d4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1738D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1738D8u;
}
