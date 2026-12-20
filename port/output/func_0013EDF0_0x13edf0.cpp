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

// Function: func_0013EDF0
// Address: 0x13edf0 - 0x13eee8
void func_0013EDF0_0x13edf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0013EDF0_0x13edf0");
#endif

    switch (ctx->pc) {
        case 0x13ee30u: goto label_13ee30;
        case 0x13ee44u: goto label_13ee44;
        case 0x13ee74u: goto label_13ee74;
        case 0x13eeb4u: goto label_13eeb4;
        case 0x13eec4u: goto label_13eec4;
        case 0x13eed4u: goto label_13eed4;
        default: break;
    }

    ctx->pc = 0x13edf0u;

    // 0x13edf0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x13edf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x13edf4: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x13edf4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x13edf8: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x13edf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x13edfc: 0x2442fc10  addiu       $v0, $v0, -0x3F0
    ctx->pc = 0x13edfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966288));
    // 0x13ee00: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x13ee00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x13ee04: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x13ee04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x13ee08: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x13ee08u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13ee0c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x13ee0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x13ee10: 0x2630003c  addiu       $s0, $s1, 0x3C
    ctx->pc = 0x13ee10u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 60));
    // 0x13ee14: 0xae220020  sw          $v0, 0x20($s1)
    ctx->pc = 0x13ee14u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 2));
    // 0x13ee18: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x13ee18u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13ee1c: 0x8e23003c  lw          $v1, 0x3C($s1)
    ctx->pc = 0x13ee1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 60)));
    // 0x13ee20: 0xafb00000  sw          $s0, 0x0($sp)
    ctx->pc = 0x13ee20u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
    // 0x13ee24: 0x1070000b  beq         $v1, $s0, . + 4 + (0xB << 2)
    ctx->pc = 0x13EE24u;
    {
        const bool branch_taken_0x13ee24 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 16));
        ctx->pc = 0x13EE28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13EE24u;
        // 0x13ee28: 0xafa30004  sw          $v1, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13ee24) {
            ctx->pc = 0x13EE54u;
            goto label_13ee54;
        }
    }
    ctx->pc = 0x13EE2Cu;
    // 0x13ee2c: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x13ee2cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_13ee30:
    // 0x13ee30: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x13ee30u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x13ee34: 0x8c447910  lw          $a0, 0x7910($v0)
    ctx->pc = 0x13ee34u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x2C7910u));
    // 0x13ee38: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x13ee38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x13ee3c: 0xc04f6c6  jal         func_13DB18
    ctx->pc = 0x13EE3Cu;
    SET_GPR_U32(ctx, 31, 0x13EE44u);
    ctx->pc = 0x13EE40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13EE3Cu;
    // 0x13ee40: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB18u, 0x13EE3Cu, 0x13EE44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13EE44u;
label_13ee44:
    // 0x13ee44: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x13ee44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x13ee48: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x13ee48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13ee4c: 0x1462fff8  bne         $v1, $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x13EE4Cu;
    {
        const bool branch_taken_0x13ee4c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x13EE50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13EE4Cu;
        // 0x13ee50: 0x8fa50004  lw          $a1, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13ee4c) {
            ctx->pc = 0x13EE30u;
            if (runtime->eeCheckpointDue(9u)) {
                return;
            }
            goto label_13ee30;
        }
    }
    ctx->pc = 0x13EE54u;
label_13ee54:
    // 0x13ee54: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x13ee54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x13ee58: 0xae100004  sw          $s0, 0x4($s0)
    ctx->pc = 0x13ee58u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 16));
    // 0x13ee5c: 0x24420978  addiu       $v0, $v0, 0x978
    ctx->pc = 0x13ee5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2424));
    // 0x13ee60: 0xae100000  sw          $s0, 0x0($s0)
    ctx->pc = 0x13ee60u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 16));
    // 0x13ee64: 0xae220020  sw          $v0, 0x20($s1)
    ctx->pc = 0x13ee64u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 2));
    // 0x13ee68: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x13ee68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13ee6c: 0xc08e218  jal         func_238860
    ctx->pc = 0x13EE6Cu;
    SET_GPR_U32(ctx, 31, 0x13EE74u);
    ctx->pc = 0x13EE70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13EE6Cu;
    // 0x13ee70: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x238860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x238860u, 0x13EE6Cu, 0x13EE74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13EE74u;
label_13ee74:
    // 0x13ee74: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x13ee74u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x13ee78: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x13ee78u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x13ee7c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x13ee7cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x13ee80: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x13ee80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13ee84: 0x3e00008  jr          $ra
    ctx->pc = 0x13EE84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13EE88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13EE84u;
        // 0x13ee88: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13EE84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13EE8Cu;
    // 0x13ee8c: 0x0  nop
    ctx->pc = 0x13ee8cu;
    // NOP
    // 0x13ee90: 0x244203c0  addiu       $v0, $v0, 0x3C0
    ctx->pc = 0x13ee90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 960));
    // 0x13ee94: 0x0  nop
    ctx->pc = 0x13ee94u;
    // NOP
    // 0x13ee98: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x13ee98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x13ee9c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x13ee9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x13eea0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x13eea0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x13eea4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x13eea4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13eea8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x13eea8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x13eeac: 0xc04f824  jal         func_13E090
    ctx->pc = 0x13EEACu;
    SET_GPR_U32(ctx, 31, 0x13EEB4u);
    ctx->pc = 0x13EEB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13EEACu;
    // 0x13eeb0: 0xc0882d  daddu       $s1, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E090u, 0x13EEACu, 0x13EEB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13EEB4u;
label_13eeb4:
    // 0x13eeb4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x13eeb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13eeb8: 0x240500a8  addiu       $a1, $zero, 0xA8
    ctx->pc = 0x13eeb8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 168));
    // 0x13eebc: 0xc04f71e  jal         func_13DC78
    ctx->pc = 0x13EEBCu;
    SET_GPR_U32(ctx, 31, 0x13EEC4u);
    ctx->pc = 0x13EEC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13EEBCu;
    // 0x13eec0: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DC78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DC78u, 0x13EEBCu, 0x13EEC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13EEC4u;
label_13eec4:
    // 0x13eec4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x13eec4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13eec8: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x13eec8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13eecc: 0xc04f9d4  jal         func_13E750
    ctx->pc = 0x13EECCu;
    SET_GPR_U32(ctx, 31, 0x13EED4u);
    ctx->pc = 0x13EED0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13EECCu;
    // 0x13eed0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E750u, 0x13EECCu, 0x13EED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13EED4u;
label_13eed4:
    // 0x13eed4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x13eed4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x13eed8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x13eed8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13eedc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x13eedcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13eee0: 0x3e00008  jr          $ra
    ctx->pc = 0x13EEE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13EEE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13EEE0u;
        // 0x13eee4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13EEE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13EEE8u;
}
