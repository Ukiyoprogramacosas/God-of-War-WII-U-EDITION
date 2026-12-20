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

// Function: func_0023F298
// Address: 0x23f298 - 0x23f350
void func_0023F298_0x23f298(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0023F298_0x23f298");
#endif

    switch (ctx->pc) {
        case 0x23f2d8u: goto label_23f2d8;
        case 0x23f2ecu: goto label_23f2ec;
        case 0x23f31cu: goto label_23f31c;
        case 0x23f334u: goto label_23f334;
        default: break;
    }

    ctx->pc = 0x23f298u;

    // 0x23f298: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x23f298u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x23f29c: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x23f29cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x23f2a0: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x23f2a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x23f2a4: 0x2442c7f8  addiu       $v0, $v0, -0x3808
    ctx->pc = 0x23f2a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952952));
    // 0x23f2a8: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x23f2a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x23f2ac: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x23f2acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23f2b0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x23f2b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x23f2b4: 0x26110070  addiu       $s1, $s0, 0x70
    ctx->pc = 0x23f2b4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 112));
    // 0x23f2b8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x23f2b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x23f2bc: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x23f2bcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23f2c0: 0xae020020  sw          $v0, 0x20($s0)
    ctx->pc = 0x23f2c0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 2));
    // 0x23f2c4: 0x8e030070  lw          $v1, 0x70($s0)
    ctx->pc = 0x23f2c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 112)));
    // 0x23f2c8: 0xafb10000  sw          $s1, 0x0($sp)
    ctx->pc = 0x23f2c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 17));
    // 0x23f2cc: 0x1071000b  beq         $v1, $s1, . + 4 + (0xB << 2)
    ctx->pc = 0x23F2CCu;
    {
        const bool branch_taken_0x23f2cc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 17));
        ctx->pc = 0x23F2D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F2CCu;
        // 0x23f2d0: 0xafa30004  sw          $v1, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23f2cc) {
            ctx->pc = 0x23F2FCu;
            goto label_23f2fc;
        }
    }
    ctx->pc = 0x23F2D4u;
    // 0x23f2d4: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x23f2d4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_23f2d8:
    // 0x23f2d8: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x23f2d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x23f2dc: 0x8c447910  lw          $a0, 0x7910($v0)
    ctx->pc = 0x23f2dcu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x2C7910u));
    // 0x23f2e0: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x23f2e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x23f2e4: 0xc04f6c6  jal         func_13DB18
    ctx->pc = 0x23F2E4u;
    SET_GPR_U32(ctx, 31, 0x23F2ECu);
    ctx->pc = 0x23F2E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23F2E4u;
    // 0x23f2e8: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB18u, 0x23F2E4u, 0x23F2ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23F2ECu;
label_23f2ec:
    // 0x23f2ec: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x23f2ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x23f2f0: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x23f2f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23f2f4: 0x1462fff8  bne         $v1, $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x23F2F4u;
    {
        const bool branch_taken_0x23f2f4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x23F2F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F2F4u;
        // 0x23f2f8: 0x8fa50004  lw          $a1, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23f2f4) {
            ctx->pc = 0x23F2D8u;
            if (runtime->eeCheckpointDue(9u)) {
                return;
            }
            goto label_23f2d8;
        }
    }
    ctx->pc = 0x23F2FCu;
label_23f2fc:
    // 0x23f2fc: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x23f2fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x23f300: 0xae310004  sw          $s1, 0x4($s1)
    ctx->pc = 0x23f300u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 17));
    // 0x23f304: 0x2442c8d8  addiu       $v0, $v0, -0x3728
    ctx->pc = 0x23f304u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294953176));
    // 0x23f308: 0xae310000  sw          $s1, 0x0($s1)
    ctx->pc = 0x23f308u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 17));
    // 0x23f30c: 0xae020020  sw          $v0, 0x20($s0)
    ctx->pc = 0x23f30cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 2));
    // 0x23f310: 0x26040024  addiu       $a0, $s0, 0x24
    ctx->pc = 0x23f310u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 36));
    // 0x23f314: 0xc04addc  jal         func_12B770
    ctx->pc = 0x23F314u;
    SET_GPR_U32(ctx, 31, 0x23F31Cu);
    ctx->pc = 0x23F318u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23F314u;
    // 0x23f318: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12B770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12B770u, 0x23F314u, 0x23F31Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23F31Cu;
label_23f31c:
    // 0x23f31c: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x23f31cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x23f320: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x23f320u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23f324: 0x24420978  addiu       $v0, $v0, 0x978
    ctx->pc = 0x23f324u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2424));
    // 0x23f328: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x23f328u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23f32c: 0xc08e218  jal         func_238860
    ctx->pc = 0x23F32Cu;
    SET_GPR_U32(ctx, 31, 0x23F334u);
    ctx->pc = 0x23F330u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23F32Cu;
    // 0x23f330: 0xae020020  sw          $v0, 0x20($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x238860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x238860u, 0x23F32Cu, 0x23F334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23F334u;
label_23f334:
    // 0x23f334: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x23f334u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x23f338: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x23f338u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x23f33c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x23f33cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23f340: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x23f340u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x23f344: 0x3e00008  jr          $ra
    ctx->pc = 0x23F344u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23F348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F344u;
        // 0x23f348: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23F344u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23F34Cu;
    // 0x23f34c: 0x0  nop
    ctx->pc = 0x23f34cu;
    // NOP
    ctx->pc = 0x23f350u;
}
