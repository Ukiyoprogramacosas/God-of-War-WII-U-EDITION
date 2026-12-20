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

// Function: func_0012BA00
// Address: 0x12ba00 - 0x12bab8
void func_0012BA00_0x12ba00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0012BA00_0x12ba00");
#endif

    switch (ctx->pc) {
        case 0x12ba40u: goto label_12ba40;
        case 0x12ba54u: goto label_12ba54;
        case 0x12ba84u: goto label_12ba84;
        case 0x12ba9cu: goto label_12ba9c;
        default: break;
    }

    ctx->pc = 0x12ba00u;

    // 0x12ba00: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x12ba00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x12ba04: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x12ba04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x12ba08: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x12ba08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x12ba0c: 0x2442c7f8  addiu       $v0, $v0, -0x3808
    ctx->pc = 0x12ba0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952952));
    // 0x12ba10: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x12ba10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x12ba14: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x12ba14u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12ba18: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x12ba18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x12ba1c: 0x26110070  addiu       $s1, $s0, 0x70
    ctx->pc = 0x12ba1cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 112));
    // 0x12ba20: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x12ba20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x12ba24: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x12ba24u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12ba28: 0xae020020  sw          $v0, 0x20($s0)
    ctx->pc = 0x12ba28u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 2));
    // 0x12ba2c: 0x8e030070  lw          $v1, 0x70($s0)
    ctx->pc = 0x12ba2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 112)));
    // 0x12ba30: 0xafb10000  sw          $s1, 0x0($sp)
    ctx->pc = 0x12ba30u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 17));
    // 0x12ba34: 0x1071000b  beq         $v1, $s1, . + 4 + (0xB << 2)
    ctx->pc = 0x12BA34u;
    {
        const bool branch_taken_0x12ba34 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 17));
        ctx->pc = 0x12BA38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12BA34u;
        // 0x12ba38: 0xafa30004  sw          $v1, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12ba34) {
            ctx->pc = 0x12BA64u;
            goto label_12ba64;
        }
    }
    ctx->pc = 0x12BA3Cu;
    // 0x12ba3c: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x12ba3cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_12ba40:
    // 0x12ba40: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x12ba40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x12ba44: 0x8c447910  lw          $a0, 0x7910($v0)
    ctx->pc = 0x12ba44u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x2C7910u));
    // 0x12ba48: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x12ba48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x12ba4c: 0xc04f6c6  jal         func_13DB18
    ctx->pc = 0x12BA4Cu;
    SET_GPR_U32(ctx, 31, 0x12BA54u);
    ctx->pc = 0x12BA50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12BA4Cu;
    // 0x12ba50: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB18u, 0x12BA4Cu, 0x12BA54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12BA54u;
label_12ba54:
    // 0x12ba54: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x12ba54u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x12ba58: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x12ba58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x12ba5c: 0x1462fff8  bne         $v1, $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x12BA5Cu;
    {
        const bool branch_taken_0x12ba5c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x12BA60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12BA5Cu;
        // 0x12ba60: 0x8fa50004  lw          $a1, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12ba5c) {
            ctx->pc = 0x12BA40u;
            if (runtime->eeCheckpointDue(9u)) {
                return;
            }
            goto label_12ba40;
        }
    }
    ctx->pc = 0x12BA64u;
label_12ba64:
    // 0x12ba64: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x12ba64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x12ba68: 0xae310004  sw          $s1, 0x4($s1)
    ctx->pc = 0x12ba68u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 17));
    // 0x12ba6c: 0x2442c8d8  addiu       $v0, $v0, -0x3728
    ctx->pc = 0x12ba6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294953176));
    // 0x12ba70: 0xae310000  sw          $s1, 0x0($s1)
    ctx->pc = 0x12ba70u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 17));
    // 0x12ba74: 0xae020020  sw          $v0, 0x20($s0)
    ctx->pc = 0x12ba74u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 2));
    // 0x12ba78: 0x26040024  addiu       $a0, $s0, 0x24
    ctx->pc = 0x12ba78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 36));
    // 0x12ba7c: 0xc04addc  jal         func_12B770
    ctx->pc = 0x12BA7Cu;
    SET_GPR_U32(ctx, 31, 0x12BA84u);
    ctx->pc = 0x12BA80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12BA7Cu;
    // 0x12ba80: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12B770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12B770u, 0x12BA7Cu, 0x12BA84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12BA84u;
label_12ba84:
    // 0x12ba84: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x12ba84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x12ba88: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x12ba88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12ba8c: 0x24420978  addiu       $v0, $v0, 0x978
    ctx->pc = 0x12ba8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2424));
    // 0x12ba90: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x12ba90u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12ba94: 0xc08e218  jal         func_238860
    ctx->pc = 0x12BA94u;
    SET_GPR_U32(ctx, 31, 0x12BA9Cu);
    ctx->pc = 0x12BA98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12BA94u;
    // 0x12ba98: 0xae020020  sw          $v0, 0x20($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x238860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x238860u, 0x12BA94u, 0x12BA9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12BA9Cu;
label_12ba9c:
    // 0x12ba9c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x12ba9cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x12baa0: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x12baa0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x12baa4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x12baa4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x12baa8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x12baa8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x12baac: 0x3e00008  jr          $ra
    ctx->pc = 0x12BAACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12BAB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12BAACu;
        // 0x12bab0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12BAACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12BAB4u;
    // 0x12bab4: 0x0  nop
    ctx->pc = 0x12bab4u;
    // NOP
    ctx->pc = 0x12bab8u;
}
