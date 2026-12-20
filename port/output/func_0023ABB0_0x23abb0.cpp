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

// Function: func_0023ABB0
// Address: 0x23abb0 - 0x23ac50
void func_0023ABB0_0x23abb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0023ABB0_0x23abb0");
#endif

    switch (ctx->pc) {
        case 0x23abf0u: goto label_23abf0;
        case 0x23ac04u: goto label_23ac04;
        case 0x23ac34u: goto label_23ac34;
        default: break;
    }

    ctx->pc = 0x23abb0u;

    // 0x23abb0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x23abb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x23abb4: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x23abb4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x23abb8: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x23abb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x23abbc: 0x2442fc10  addiu       $v0, $v0, -0x3F0
    ctx->pc = 0x23abbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966288));
    // 0x23abc0: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x23abc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x23abc4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x23abc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x23abc8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x23abc8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23abcc: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x23abccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x23abd0: 0x2630003c  addiu       $s0, $s1, 0x3C
    ctx->pc = 0x23abd0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 60));
    // 0x23abd4: 0xae220020  sw          $v0, 0x20($s1)
    ctx->pc = 0x23abd4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 2));
    // 0x23abd8: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x23abd8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23abdc: 0x8e23003c  lw          $v1, 0x3C($s1)
    ctx->pc = 0x23abdcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 60)));
    // 0x23abe0: 0xafb00000  sw          $s0, 0x0($sp)
    ctx->pc = 0x23abe0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
    // 0x23abe4: 0x1070000b  beq         $v1, $s0, . + 4 + (0xB << 2)
    ctx->pc = 0x23ABE4u;
    {
        const bool branch_taken_0x23abe4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 16));
        ctx->pc = 0x23ABE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23ABE4u;
        // 0x23abe8: 0xafa30004  sw          $v1, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23abe4) {
            ctx->pc = 0x23AC14u;
            goto label_23ac14;
        }
    }
    ctx->pc = 0x23ABECu;
    // 0x23abec: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x23abecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_23abf0:
    // 0x23abf0: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x23abf0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x23abf4: 0x8c447910  lw          $a0, 0x7910($v0)
    ctx->pc = 0x23abf4u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x2C7910u));
    // 0x23abf8: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x23abf8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x23abfc: 0xc04f6c6  jal         func_13DB18
    ctx->pc = 0x23ABFCu;
    SET_GPR_U32(ctx, 31, 0x23AC04u);
    ctx->pc = 0x23AC00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23ABFCu;
    // 0x23ac00: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB18u, 0x23ABFCu, 0x23AC04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23AC04u;
label_23ac04:
    // 0x23ac04: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x23ac04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x23ac08: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x23ac08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23ac0c: 0x1462fff8  bne         $v1, $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x23AC0Cu;
    {
        const bool branch_taken_0x23ac0c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x23AC10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23AC0Cu;
        // 0x23ac10: 0x8fa50004  lw          $a1, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23ac0c) {
            ctx->pc = 0x23ABF0u;
            if (runtime->eeCheckpointDue(9u)) {
                return;
            }
            goto label_23abf0;
        }
    }
    ctx->pc = 0x23AC14u;
label_23ac14:
    // 0x23ac14: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x23ac14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x23ac18: 0xae100004  sw          $s0, 0x4($s0)
    ctx->pc = 0x23ac18u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 16));
    // 0x23ac1c: 0x24420978  addiu       $v0, $v0, 0x978
    ctx->pc = 0x23ac1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2424));
    // 0x23ac20: 0xae100000  sw          $s0, 0x0($s0)
    ctx->pc = 0x23ac20u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 16));
    // 0x23ac24: 0xae220020  sw          $v0, 0x20($s1)
    ctx->pc = 0x23ac24u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 2));
    // 0x23ac28: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x23ac28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23ac2c: 0xc08e218  jal         func_238860
    ctx->pc = 0x23AC2Cu;
    SET_GPR_U32(ctx, 31, 0x23AC34u);
    ctx->pc = 0x23AC30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23AC2Cu;
    // 0x23ac30: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x238860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x238860u, 0x23AC2Cu, 0x23AC34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23AC34u;
label_23ac34:
    // 0x23ac34: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x23ac34u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x23ac38: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x23ac38u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x23ac3c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x23ac3cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23ac40: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x23ac40u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x23ac44: 0x3e00008  jr          $ra
    ctx->pc = 0x23AC44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23AC48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23AC44u;
        // 0x23ac48: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23AC44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23AC4Cu;
    // 0x23ac4c: 0x0  nop
    ctx->pc = 0x23ac4cu;
    // NOP
    ctx->pc = 0x23ac50u;
}
