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

// Function: func_0012BB00
// Address: 0x12bb00 - 0x12bbe8
void func_0012BB00_0x12bb00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0012BB00_0x12bb00");
#endif

    switch (ctx->pc) {
        case 0x12bb40u: goto label_12bb40;
        case 0x12bb80u: goto label_12bb80;
        case 0x12bba0u: goto label_12bba0;
        case 0x12bbacu: goto label_12bbac;
        case 0x12bbccu: goto label_12bbcc;
        default: break;
    }

    ctx->pc = 0x12bb00u;

    // 0x12bb00: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x12bb00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x12bb04: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x12bb04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x12bb08: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x12bb08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x12bb0c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x12bb0cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12bb10: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x12bb10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x12bb14: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x12bb14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x12bb18: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x12bb18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x12bb1c: 0x1060002d  beqz        $v1, . + 4 + (0x2D << 2)
    ctx->pc = 0x12BB1Cu;
    {
        const bool branch_taken_0x12bb1c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x12BB20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12BB1Cu;
        // 0x12bb20: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12bb1c) {
            ctx->pc = 0x12BBD4u;
            goto label_12bbd4;
        }
    }
    ctx->pc = 0x12BB24u;
    // 0x12bb24: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x12bb24u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x12bb28: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x12bb28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x12bb2c: 0x1043000f  beq         $v0, $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x12BB2Cu;
    {
        const bool branch_taken_0x12bb2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x12BB30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12BB2Cu;
        // 0x12bb30: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12bb2c) {
            ctx->pc = 0x12BB6Cu;
            goto label_12bb6c;
        }
    }
    ctx->pc = 0x12BB34u;
    // 0x12bb34: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x12bb34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12bb38: 0x60302d  daddu       $a2, $v1, $zero
    ctx->pc = 0x12bb38u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12bb3c: 0x8c850008  lw          $a1, 0x8($a0)
    ctx->pc = 0x12bb3cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_12bb40:
    // 0x12bb40: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x12bb40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x12bb44: 0x94a20000  lhu         $v0, 0x0($a1)
    ctx->pc = 0x12bb44u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x12bb48: 0x54430005  bnel        $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x12BB48u;
    {
        const bool branch_taken_0x12bb48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x12bb48) {
            ctx->pc = 0x12BB4Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x12BB48u;
            // 0x12bb4c: 0x8c840000  lw          $a0, 0x0($a0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x12BB60u;
            goto label_12bb60;
        }
    }
    ctx->pc = 0x12BB50u;
    // 0x12bb50: 0x8ca20024  lw          $v0, 0x24($a1)
    ctx->pc = 0x12bb50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 36)));
    // 0x12bb54: 0xac510000  sw          $s1, 0x0($v0)
    ctx->pc = 0x12bb54u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 17));
    // 0x12bb58: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x12bb58u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x12bb5c: 0x0  nop
    ctx->pc = 0x12bb5cu;
    // NOP
label_12bb60:
    // 0x12bb60: 0x5486fff7  bnel        $a0, $a2, . + 4 + (-0x9 << 2)
    ctx->pc = 0x12BB60u;
    {
        const bool branch_taken_0x12bb60 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 6));
        if (branch_taken_0x12bb60) {
            ctx->pc = 0x12BB64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x12BB60u;
            // 0x12bb64: 0x8c850008  lw          $a1, 0x8($a0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x12BB40u;
            if (runtime->eeCheckpointDue(10u)) {
                return;
            }
            goto label_12bb40;
        }
    }
    ctx->pc = 0x12BB68u;
    // 0x12bb68: 0xafa40004  sw          $a0, 0x4($sp)
    ctx->pc = 0x12bb68u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 4));
label_12bb6c:
    // 0x12bb6c: 0x8e300004  lw          $s0, 0x4($s1)
    ctx->pc = 0x12bb6cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x12bb70: 0x52000017  beql        $s0, $zero, . + 4 + (0x17 << 2)
    ctx->pc = 0x12BB70u;
    {
        const bool branch_taken_0x12bb70 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x12bb70) {
            ctx->pc = 0x12BB74u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x12BB70u;
            // 0x12bb74: 0xae200004  sw          $zero, 0x4($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x12BBD0u;
            goto label_12bbd0;
        }
    }
    ctx->pc = 0x12BB78u;
    // 0x12bb78: 0xc05e394  jal         func_178E50
    ctx->pc = 0x12BB78u;
    SET_GPR_U32(ctx, 31, 0x12BB80u);
    ctx->pc = 0x12BB7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12BB78u;
    // 0x12bb7c: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x178E50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x178E50u, 0x12BB78u, 0x12BB80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12BB80u;
label_12bb80:
    // 0x12bb80: 0xafb00010  sw          $s0, 0x10($sp)
    ctx->pc = 0x12bb80u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 16));
    // 0x12bb84: 0x27b20010  addiu       $s2, $sp, 0x10
    ctx->pc = 0x12bb84u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x12bb88: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x12bb88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x12bb8c: 0xae420004  sw          $v0, 0x4($s2)
    ctx->pc = 0x12bb8cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
    // 0x12bb90: 0x8fa20014  lw          $v0, 0x14($sp)
    ctx->pc = 0x12bb90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x12bb94: 0x5050000a  beql        $v0, $s0, . + 4 + (0xA << 2)
    ctx->pc = 0x12BB94u;
    {
        const bool branch_taken_0x12bb94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        if (branch_taken_0x12bb94) {
            ctx->pc = 0x12BB98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x12BB94u;
            // 0x12bb98: 0xae100000  sw          $s0, 0x0($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x12BBC0u;
            goto label_12bbc0;
        }
    }
    ctx->pc = 0x12BB9Cu;
    // 0x12bb9c: 0x8fa40014  lw          $a0, 0x14($sp)
    ctx->pc = 0x12bb9cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_12bba0:
    // 0x12bba0: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x12bba0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x12bba4: 0xc05e374  jal         func_178DD0
    ctx->pc = 0x12BBA4u;
    SET_GPR_U32(ctx, 31, 0x12BBACu);
    ctx->pc = 0x12BBA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12BBA4u;
    // 0x12bba8: 0xae420004  sw          $v0, 0x4($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x178DD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x178DD0u, 0x12BBA4u, 0x12BBACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12BBACu;
label_12bbac:
    // 0x12bbac: 0x8fa30014  lw          $v1, 0x14($sp)
    ctx->pc = 0x12bbacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x12bbb0: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x12bbb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x12bbb4: 0x1462fffa  bne         $v1, $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x12BBB4u;
    {
        const bool branch_taken_0x12bbb4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x12BBB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12BBB4u;
        // 0x12bbb8: 0x8fa40014  lw          $a0, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12bbb4) {
            ctx->pc = 0x12BBA0u;
            if (runtime->eeCheckpointDue(7u)) {
                return;
            }
            goto label_12bba0;
        }
    }
    ctx->pc = 0x12BBBCu;
    // 0x12bbbc: 0xae100000  sw          $s0, 0x0($s0)
    ctx->pc = 0x12bbbcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 16));
label_12bbc0:
    // 0x12bbc0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x12bbc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12bbc4: 0xc08e204  jal         func_238810
    ctx->pc = 0x12BBC4u;
    SET_GPR_U32(ctx, 31, 0x12BBCCu);
    ctx->pc = 0x12BBC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12BBC4u;
    // 0x12bbc8: 0xae100004  sw          $s0, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x238810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x238810u, 0x12BBC4u, 0x12BBCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12BBCCu;
label_12bbcc:
    // 0x12bbcc: 0xae200004  sw          $zero, 0x4($s1)
    ctx->pc = 0x12bbccu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 0));
label_12bbd0:
    // 0x12bbd0: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x12bbd0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_12bbd4:
    // 0x12bbd4: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x12bbd4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x12bbd8: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x12bbd8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x12bbdc: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x12bbdcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x12bbe0: 0x3e00008  jr          $ra
    ctx->pc = 0x12BBE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12BBE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12BBE0u;
        // 0x12bbe4: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12BBE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12BBE8u;
}
