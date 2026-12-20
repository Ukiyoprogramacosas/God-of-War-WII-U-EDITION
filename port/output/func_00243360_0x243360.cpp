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

// Function: func_00243360
// Address: 0x243360 - 0x2433d8
void func_00243360_0x243360(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00243360_0x243360");
#endif

    switch (ctx->pc) {
        case 0x243390u: goto label_243390;
        case 0x2433acu: goto label_2433ac;
        case 0x2433c0u: goto label_2433c0;
        default: break;
    }

    ctx->pc = 0x243360u;

    // 0x243360: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x243360u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x243364: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x243364u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x243368: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x243368u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x24336c: 0x2442a210  addiu       $v0, $v0, -0x5DF0
    ctx->pc = 0x24336cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943248));
    // 0x243370: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x243370u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x243374: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x243374u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x243378: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x243378u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x24337c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x24337cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x243380: 0xae020014  sw          $v0, 0x14($s0)
    ctx->pc = 0x243380u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
    // 0x243384: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x243384u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x243388: 0xc06856c  jal         func_1A15B0
    ctx->pc = 0x243388u;
    SET_GPR_U32(ctx, 31, 0x243390u);
    ctx->pc = 0x24338Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x243388u;
    // 0x24338c: 0x26040018  addiu       $a0, $s0, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A15B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A15B0u, 0x243388u, 0x243390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x243390u;
label_243390:
    // 0x243390: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x243390u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x243394: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x243394u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x243398: 0x2442ead8  addiu       $v0, $v0, -0x1528
    ctx->pc = 0x243398u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961880));
    // 0x24339c: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x24339Cu;
    {
        const bool branch_taken_0x24339c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x2433A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24339Cu;
        // 0x2433a0: 0xae020014  sw          $v0, 0x14($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24339c) {
            ctx->pc = 0x2433ACu;
            goto label_2433ac;
        }
    }
    ctx->pc = 0x2433A4u;
    // 0x2433a4: 0xc04f6c6  jal         func_13DB18
    ctx->pc = 0x2433A4u;
    SET_GPR_U32(ctx, 31, 0x2433ACu);
    ctx->pc = 0x2433A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2433A4u;
    // 0x2433a8: 0x8e04000c  lw          $a0, 0xC($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB18u, 0x2433A4u, 0x2433ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2433ACu;
label_2433ac:
    // 0x2433ac: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x2433acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
    // 0x2433b0: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x2433B0u;
    {
        const bool branch_taken_0x2433b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2433b0) {
            ctx->pc = 0x2433B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2433B0u;
            // 0x2433b4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2433C4u;
            goto label_2433c4;
        }
    }
    ctx->pc = 0x2433B8u;
    // 0x2433b8: 0xc06853e  jal         func_1A14F8
    ctx->pc = 0x2433B8u;
    SET_GPR_U32(ctx, 31, 0x2433C0u);
    ctx->pc = 0x2433BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2433B8u;
    // 0x2433bc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A14F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A14F8u, 0x2433B8u, 0x2433C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2433C0u;
label_2433c0:
    // 0x2433c0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x2433c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2433c4:
    // 0x2433c4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2433c4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2433c8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2433c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2433cc: 0x3e00008  jr          $ra
    ctx->pc = 0x2433CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2433D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2433CCu;
        // 0x2433d0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2433CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2433D4u;
    // 0x2433d4: 0x0  nop
    ctx->pc = 0x2433d4u;
    // NOP
    ctx->pc = 0x2433d8u;
}
