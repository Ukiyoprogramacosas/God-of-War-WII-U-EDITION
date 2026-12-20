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

// Function: func_00236860
// Address: 0x236860 - 0x236900
void func_00236860_0x236860(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00236860_0x236860");
#endif

    switch (ctx->pc) {
        case 0x2368a0u: goto label_2368a0;
        case 0x2368b4u: goto label_2368b4;
        case 0x2368e4u: goto label_2368e4;
        default: break;
    }

    ctx->pc = 0x236860u;

    // 0x236860: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x236860u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x236864: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x236864u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x236868: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x236868u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x23686c: 0x2442e110  addiu       $v0, $v0, -0x1EF0
    ctx->pc = 0x23686cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959376));
    // 0x236870: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x236870u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x236874: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x236874u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x236878: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x236878u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23687c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x23687cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x236880: 0x2630003c  addiu       $s0, $s1, 0x3C
    ctx->pc = 0x236880u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 60));
    // 0x236884: 0xae220020  sw          $v0, 0x20($s1)
    ctx->pc = 0x236884u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 2));
    // 0x236888: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x236888u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23688c: 0x8e23003c  lw          $v1, 0x3C($s1)
    ctx->pc = 0x23688cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 60)));
    // 0x236890: 0xafb00000  sw          $s0, 0x0($sp)
    ctx->pc = 0x236890u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
    // 0x236894: 0x1070000b  beq         $v1, $s0, . + 4 + (0xB << 2)
    ctx->pc = 0x236894u;
    {
        const bool branch_taken_0x236894 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 16));
        ctx->pc = 0x236898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236894u;
        // 0x236898: 0xafa30004  sw          $v1, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x236894) {
            ctx->pc = 0x2368C4u;
            goto label_2368c4;
        }
    }
    ctx->pc = 0x23689Cu;
    // 0x23689c: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x23689cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_2368a0:
    // 0x2368a0: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x2368a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x2368a4: 0x8c447910  lw          $a0, 0x7910($v0)
    ctx->pc = 0x2368a4u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x2C7910u));
    // 0x2368a8: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x2368a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x2368ac: 0xc04f6c6  jal         func_13DB18
    ctx->pc = 0x2368ACu;
    SET_GPR_U32(ctx, 31, 0x2368B4u);
    ctx->pc = 0x2368B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2368ACu;
    // 0x2368b0: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB18u, 0x2368ACu, 0x2368B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2368B4u;
label_2368b4:
    // 0x2368b4: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x2368b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x2368b8: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x2368b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2368bc: 0x1462fff8  bne         $v1, $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x2368BCu;
    {
        const bool branch_taken_0x2368bc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2368C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2368BCu;
        // 0x2368c0: 0x8fa50004  lw          $a1, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2368bc) {
            ctx->pc = 0x2368A0u;
            if (runtime->eeCheckpointDue(9u)) {
                return;
            }
            goto label_2368a0;
        }
    }
    ctx->pc = 0x2368C4u;
label_2368c4:
    // 0x2368c4: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x2368c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x2368c8: 0xae100004  sw          $s0, 0x4($s0)
    ctx->pc = 0x2368c8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 16));
    // 0x2368cc: 0x24420978  addiu       $v0, $v0, 0x978
    ctx->pc = 0x2368ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2424));
    // 0x2368d0: 0xae100000  sw          $s0, 0x0($s0)
    ctx->pc = 0x2368d0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 16));
    // 0x2368d4: 0xae220020  sw          $v0, 0x20($s1)
    ctx->pc = 0x2368d4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 2));
    // 0x2368d8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2368d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2368dc: 0xc08e218  jal         func_238860
    ctx->pc = 0x2368DCu;
    SET_GPR_U32(ctx, 31, 0x2368E4u);
    ctx->pc = 0x2368E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2368DCu;
    // 0x2368e0: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x238860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x238860u, 0x2368DCu, 0x2368E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2368E4u;
label_2368e4:
    // 0x2368e4: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x2368e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2368e8: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x2368e8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2368ec: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2368ecu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2368f0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2368f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2368f4: 0x3e00008  jr          $ra
    ctx->pc = 0x2368F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2368F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2368F4u;
        // 0x2368f8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2368F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2368FCu;
    // 0x2368fc: 0x0  nop
    ctx->pc = 0x2368fcu;
    // NOP
    ctx->pc = 0x236900u;
}
