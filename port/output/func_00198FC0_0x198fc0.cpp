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

// Function: func_00198FC0
// Address: 0x198fc0 - 0x199098
void func_00198FC0_0x198fc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00198FC0_0x198fc0");
#endif

    switch (ctx->pc) {
        case 0x199038u: goto label_199038;
        case 0x199040u: goto label_199040;
        case 0x199050u: goto label_199050;
        default: break;
    }

    ctx->pc = 0x198fc0u;

    // 0x198fc0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x198fc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x198fc4: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x198fc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x198fc8: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x198fc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x198fcc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x198fccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x198fd0: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x198fd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x198fd4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x198fd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x198fd8: 0x8e260060  lw          $a2, 0x60($s1)
    ctx->pc = 0x198fd8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 96)));
    // 0x198fdc: 0x30c20007  andi        $v0, $a2, 0x7
    ctx->pc = 0x198fdcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)7);
    // 0x198fe0: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x198FE0u;
    {
        const bool branch_taken_0x198fe0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x198FE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198FE0u;
        // 0x198fe4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x198fe0) {
            ctx->pc = 0x19901Cu;
            goto label_19901c;
        }
    }
    ctx->pc = 0x198FE8u;
    // 0x198fe8: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x198fe8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x198fec: 0x61dc2  srl         $v1, $a2, 23
    ctx->pc = 0x198fecu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 6), 23));
    // 0x198ff0: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x198ff0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x198ff4: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x198ff4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x198ff8: 0x8c42d2ac  lw          $v0, -0x2D54($v0)
    ctx->pc = 0x198ff8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x29D2ACu));
    // 0x198ffc: 0x24630008  addiu       $v1, $v1, 0x8
    ctx->pc = 0x198ffcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
    // 0x199000: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x199000u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x199004: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x199004u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x199008: 0x14460003  bne         $v0, $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x199008u;
    {
        const bool branch_taken_0x199008 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 6));
        ctx->pc = 0x19900Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199008u;
        // 0x19900c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x199008) {
            ctx->pc = 0x199018u;
            goto label_199018;
        }
    }
    ctx->pc = 0x199010u;
    // 0x199010: 0x8c640008  lw          $a0, 0x8($v1)
    ctx->pc = 0x199010u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x199014: 0x0  nop
    ctx->pc = 0x199014u;
    // NOP
label_199018:
    // 0x199018: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x199018u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_19901c:
    // 0x19901c: 0x8e220064  lw          $v0, 0x64($s1)
    ctx->pc = 0x19901cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 100)));
    // 0x199020: 0x12000013  beqz        $s0, . + 4 + (0x13 << 2)
    ctx->pc = 0x199020u;
    {
        const bool branch_taken_0x199020 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x199024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199020u;
        // 0x199024: 0x8e320068  lw          $s2, 0x68($s1) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 104)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x199020) {
            ctx->pc = 0x199070u;
            goto label_199070;
        }
    }
    ctx->pc = 0x199028u;
    // 0x199028: 0x50400012  beql        $v0, $zero, . + 4 + (0x12 << 2)
    ctx->pc = 0x199028u;
    {
        const bool branch_taken_0x199028 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x199028) {
            ctx->pc = 0x19902Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x199028u;
            // 0x19902c: 0x96220004  lhu         $v0, 0x4($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x199074u;
            goto label_199074;
        }
    }
    ctx->pc = 0x199030u;
    // 0x199030: 0xc0783d6  jal         func_1E0F58
    ctx->pc = 0x199030u;
    SET_GPR_U32(ctx, 31, 0x199038u);
    ctx->pc = 0x199034u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x199030u;
    // 0x199034: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E0F58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E0F58u, 0x199030u, 0x199038u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x199038u;
label_199038:
    // 0x199038: 0xc0655dc  jal         func_195770
    ctx->pc = 0x199038u;
    SET_GPR_U32(ctx, 31, 0x199040u);
    ctx->pc = 0x19903Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x199038u;
    // 0x19903c: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x195770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x195770u, 0x199038u, 0x199040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x199040u;
label_199040:
    // 0x199040: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x199040u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x199044: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x199044u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x199048: 0xc0660e6  jal         func_198398
    ctx->pc = 0x199048u;
    SET_GPR_U32(ctx, 31, 0x199050u);
    ctx->pc = 0x19904Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x199048u;
    // 0x19904c: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x198398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x198398u, 0x199048u, 0x199050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x199050u;
label_199050:
    // 0x199050: 0x3c04001a  lui         $a0, 0x1A
    ctx->pc = 0x199050u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26 << 16));
    // 0x199054: 0x3c03001a  lui         $v1, 0x1A
    ctx->pc = 0x199054u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)26 << 16));
    // 0x199058: 0x24848e90  addiu       $a0, $a0, -0x7170
    ctx->pc = 0x199058u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294938256));
    // 0x19905c: 0x24638ec8  addiu       $v1, $v1, -0x7138
    ctx->pc = 0x19905cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294938312));
    // 0x199060: 0xae23002c  sw          $v1, 0x2C($s1)
    ctx->pc = 0x199060u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 3));
    // 0x199064: 0xae22004c  sw          $v0, 0x4C($s1)
    ctx->pc = 0x199064u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 76), GPR_U32(ctx, 2));
    // 0x199068: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x199068u;
    {
        const bool branch_taken_0x199068 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19906Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199068u;
        // 0x19906c: 0xae240030  sw          $a0, 0x30($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 48), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x199068) {
            ctx->pc = 0x19907Cu;
            goto label_19907c;
        }
    }
    ctx->pc = 0x199070u;
label_199070:
    // 0x199070: 0x96220004  lhu         $v0, 0x4($s1)
    ctx->pc = 0x199070u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 4)));
label_199074:
    // 0x199074: 0x34420003  ori         $v0, $v0, 0x3
    ctx->pc = 0x199074u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3);
    // 0x199078: 0xa6220004  sh          $v0, 0x4($s1)
    ctx->pc = 0x199078u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 4), (uint16_t)GPR_U32(ctx, 2));
label_19907c:
    // 0x19907c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x19907cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x199080: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x199080u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x199084: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x199084u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x199088: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x199088u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19908c: 0x3e00008  jr          $ra
    ctx->pc = 0x19908Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x199090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19908Cu;
        // 0x199090: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19908Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x199094u;
    // 0x199094: 0x0  nop
    ctx->pc = 0x199094u;
    // NOP
    ctx->pc = 0x199098u;
}
