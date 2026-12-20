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

// Function: func_00242280
// Address: 0x242280 - 0x242320
void func_00242280_0x242280(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00242280_0x242280");
#endif

    switch (ctx->pc) {
        case 0x2422c0u: goto label_2422c0;
        case 0x2422d4u: goto label_2422d4;
        case 0x242304u: goto label_242304;
        default: break;
    }

    ctx->pc = 0x242280u;

    // 0x242280: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x242280u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x242284: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x242284u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x242288: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x242288u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x24228c: 0x2442ffd0  addiu       $v0, $v0, -0x30
    ctx->pc = 0x24228cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967248));
    // 0x242290: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x242290u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x242294: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x242294u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x242298: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x242298u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24229c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x24229cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2422a0: 0x26300038  addiu       $s0, $s1, 0x38
    ctx->pc = 0x2422a0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 56));
    // 0x2422a4: 0xae220020  sw          $v0, 0x20($s1)
    ctx->pc = 0x2422a4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 2));
    // 0x2422a8: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x2422a8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2422ac: 0x8e230038  lw          $v1, 0x38($s1)
    ctx->pc = 0x2422acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 56)));
    // 0x2422b0: 0xafb00000  sw          $s0, 0x0($sp)
    ctx->pc = 0x2422b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
    // 0x2422b4: 0x1070000b  beq         $v1, $s0, . + 4 + (0xB << 2)
    ctx->pc = 0x2422B4u;
    {
        const bool branch_taken_0x2422b4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 16));
        ctx->pc = 0x2422B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2422B4u;
        // 0x2422b8: 0xafa30004  sw          $v1, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2422b4) {
            ctx->pc = 0x2422E4u;
            goto label_2422e4;
        }
    }
    ctx->pc = 0x2422BCu;
    // 0x2422bc: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x2422bcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_2422c0:
    // 0x2422c0: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x2422c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x2422c4: 0x8c447910  lw          $a0, 0x7910($v0)
    ctx->pc = 0x2422c4u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x2C7910u));
    // 0x2422c8: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x2422c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x2422cc: 0xc04f6c6  jal         func_13DB18
    ctx->pc = 0x2422CCu;
    SET_GPR_U32(ctx, 31, 0x2422D4u);
    ctx->pc = 0x2422D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2422CCu;
    // 0x2422d0: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB18u, 0x2422CCu, 0x2422D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2422D4u;
label_2422d4:
    // 0x2422d4: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x2422d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x2422d8: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x2422d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2422dc: 0x1462fff8  bne         $v1, $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x2422DCu;
    {
        const bool branch_taken_0x2422dc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2422E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2422DCu;
        // 0x2422e0: 0x8fa50004  lw          $a1, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2422dc) {
            ctx->pc = 0x2422C0u;
            if (runtime->eeCheckpointDue(9u)) {
                return;
            }
            goto label_2422c0;
        }
    }
    ctx->pc = 0x2422E4u;
label_2422e4:
    // 0x2422e4: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x2422e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x2422e8: 0xae100004  sw          $s0, 0x4($s0)
    ctx->pc = 0x2422e8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 16));
    // 0x2422ec: 0x24420978  addiu       $v0, $v0, 0x978
    ctx->pc = 0x2422ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2424));
    // 0x2422f0: 0xae100000  sw          $s0, 0x0($s0)
    ctx->pc = 0x2422f0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 16));
    // 0x2422f4: 0xae220020  sw          $v0, 0x20($s1)
    ctx->pc = 0x2422f4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 2));
    // 0x2422f8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2422f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2422fc: 0xc08e218  jal         func_238860
    ctx->pc = 0x2422FCu;
    SET_GPR_U32(ctx, 31, 0x242304u);
    ctx->pc = 0x242300u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2422FCu;
    // 0x242300: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x238860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x238860u, 0x2422FCu, 0x242304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x242304u;
label_242304:
    // 0x242304: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x242304u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x242308: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x242308u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x24230c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x24230cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x242310: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x242310u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x242314: 0x3e00008  jr          $ra
    ctx->pc = 0x242314u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x242318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242314u;
        // 0x242318: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x242314u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24231Cu;
    // 0x24231c: 0x0  nop
    ctx->pc = 0x24231cu;
    // NOP
    ctx->pc = 0x242320u;
}
