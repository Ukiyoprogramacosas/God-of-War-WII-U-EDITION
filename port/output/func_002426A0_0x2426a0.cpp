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

// Function: func_002426A0
// Address: 0x2426a0 - 0x242710
void func_002426A0_0x2426a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002426A0_0x2426a0");
#endif

    switch (ctx->pc) {
        case 0x242704u: goto label_242704;
        default: break;
    }

    ctx->pc = 0x2426a0u;

    // 0x2426a0: 0x3e00008  jr          $ra
    ctx->pc = 0x2426A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2426A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2426A8u;
    // 0x2426a8: 0xc4400ec0  lwc1        $f0, 0xEC0($v0)
    ctx->pc = 0x2426a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 3776)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2426ac: 0x0  nop
    ctx->pc = 0x2426acu;
    // NOP
    // 0x2426b0: 0xac440ec8  sw          $a0, 0xEC8($v0)
    ctx->pc = 0x2426b0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 3784), GPR_U32(ctx, 4));
    // 0x2426b4: 0x0  nop
    ctx->pc = 0x2426b4u;
    // NOP
    // 0x2426b8: 0x8c420ec8  lw          $v0, 0xEC8($v0)
    ctx->pc = 0x2426b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 3784)));
    // 0x2426bc: 0x0  nop
    ctx->pc = 0x2426bcu;
    // NOP
    // 0x2426c0: 0xac440ecc  sw          $a0, 0xECC($v0)
    ctx->pc = 0x2426c0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 3788), GPR_U32(ctx, 4));
    // 0x2426c4: 0x0  nop
    ctx->pc = 0x2426c4u;
    // NOP
    // 0x2426c8: 0x8c420ecc  lw          $v0, 0xECC($v0)
    ctx->pc = 0x2426c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 3788)));
    // 0x2426cc: 0x0  nop
    ctx->pc = 0x2426ccu;
    // NOP
    // 0x2426d0: 0xac440ed0  sw          $a0, 0xED0($v0)
    ctx->pc = 0x2426d0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 3792), GPR_U32(ctx, 4));
    // 0x2426d4: 0x0  nop
    ctx->pc = 0x2426d4u;
    // NOP
    // 0x2426d8: 0x8c420ed0  lw          $v0, 0xED0($v0)
    ctx->pc = 0x2426d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 3792)));
    // 0x2426dc: 0x0  nop
    ctx->pc = 0x2426dcu;
    // NOP
    // 0x2426e0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2426e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2426e4: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x2426e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x2426e8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2426e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2426ec: 0x2442a8b0  addiu       $v0, $v0, -0x5750
    ctx->pc = 0x2426ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944944));
    // 0x2426f0: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x2426f0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x2426f4: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2426F4u;
    {
        const bool branch_taken_0x2426f4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x2426F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2426F4u;
        // 0x2426f8: 0xac820004  sw          $v0, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2426f4) {
            ctx->pc = 0x242704u;
            goto label_242704;
        }
    }
    ctx->pc = 0x2426FCu;
    // 0x2426fc: 0xc09662c  jal         func_2598B0
    ctx->pc = 0x2426FCu;
    SET_GPR_U32(ctx, 31, 0x242704u);
    ctx->pc = 0x2598B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2598B0u, 0x2426FCu, 0x242704u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x242704u;
label_242704:
    // 0x242704: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x242704u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x242708: 0x3e00008  jr          $ra
    ctx->pc = 0x242708u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24270Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242708u;
        // 0x24270c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x242708u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x242710u;
}
