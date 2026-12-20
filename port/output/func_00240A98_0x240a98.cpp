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

// Function: func_00240A98
// Address: 0x240a98 - 0x240b90
void func_00240A98_0x240a98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00240A98_0x240a98");
#endif

    switch (ctx->pc) {
        case 0x240accu: goto label_240acc;
        case 0x240af0u: goto label_240af0;
        case 0x240b04u: goto label_240b04;
        case 0x240b34u: goto label_240b34;
        case 0x240b70u: goto label_240b70;
        case 0x240b7cu: goto label_240b7c;
        default: break;
    }

    ctx->pc = 0x240a98u;

    // 0x240a98: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x240a98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x240a9c: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x240a9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x240aa0: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x240aa0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x240aa4: 0x2442bd88  addiu       $v0, $v0, -0x4278
    ctx->pc = 0x240aa4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294950280));
    // 0x240aa8: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x240aa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x240aac: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x240aacu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x240ab0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x240ab0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x240ab4: 0x2611003c  addiu       $s1, $s0, 0x3C
    ctx->pc = 0x240ab4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 60));
    // 0x240ab8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x240ab8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x240abc: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x240abcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x240ac0: 0xae020020  sw          $v0, 0x20($s0)
    ctx->pc = 0x240ac0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 2));
    // 0x240ac4: 0xc04f6ca  jal         func_13DB28
    ctx->pc = 0x240AC4u;
    SET_GPR_U32(ctx, 31, 0x240ACCu);
    ctx->pc = 0x240AC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x240AC4u;
    // 0x240ac8: 0x8e040048  lw          $a0, 0x48($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DB28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB28u, 0x240AC4u, 0x240ACCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x240ACCu;
label_240acc:
    // 0x240acc: 0x8e03003c  lw          $v1, 0x3C($s0)
    ctx->pc = 0x240accu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
    // 0x240ad0: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x240ad0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x240ad4: 0x2442fc10  addiu       $v0, $v0, -0x3F0
    ctx->pc = 0x240ad4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966288));
    // 0x240ad8: 0xafb10000  sw          $s1, 0x0($sp)
    ctx->pc = 0x240ad8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 17));
    // 0x240adc: 0xae020020  sw          $v0, 0x20($s0)
    ctx->pc = 0x240adcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 2));
    // 0x240ae0: 0x1071000c  beq         $v1, $s1, . + 4 + (0xC << 2)
    ctx->pc = 0x240AE0u;
    {
        const bool branch_taken_0x240ae0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 17));
        ctx->pc = 0x240AE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x240AE0u;
        // 0x240ae4: 0xafa30004  sw          $v1, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x240ae0) {
            ctx->pc = 0x240B14u;
            goto label_240b14;
        }
    }
    ctx->pc = 0x240AE8u;
    // 0x240ae8: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x240ae8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x240aec: 0x0  nop
    ctx->pc = 0x240aecu;
    // NOP
label_240af0:
    // 0x240af0: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x240af0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x240af4: 0x8c447910  lw          $a0, 0x7910($v0)
    ctx->pc = 0x240af4u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x2C7910u));
    // 0x240af8: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x240af8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x240afc: 0xc04f6c6  jal         func_13DB18
    ctx->pc = 0x240AFCu;
    SET_GPR_U32(ctx, 31, 0x240B04u);
    ctx->pc = 0x240B00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x240AFCu;
    // 0x240b00: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB18u, 0x240AFCu, 0x240B04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x240B04u;
label_240b04:
    // 0x240b04: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x240b04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x240b08: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x240b08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x240b0c: 0x1462fff8  bne         $v1, $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x240B0Cu;
    {
        const bool branch_taken_0x240b0c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x240B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x240B0Cu;
        // 0x240b10: 0x8fa50004  lw          $a1, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x240b0c) {
            ctx->pc = 0x240AF0u;
            if (runtime->eeCheckpointDue(9u)) {
                return;
            }
            goto label_240af0;
        }
    }
    ctx->pc = 0x240B14u;
label_240b14:
    // 0x240b14: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x240b14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x240b18: 0xae310004  sw          $s1, 0x4($s1)
    ctx->pc = 0x240b18u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 17));
    // 0x240b1c: 0x24420978  addiu       $v0, $v0, 0x978
    ctx->pc = 0x240b1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2424));
    // 0x240b20: 0xae310000  sw          $s1, 0x0($s1)
    ctx->pc = 0x240b20u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 17));
    // 0x240b24: 0xae020020  sw          $v0, 0x20($s0)
    ctx->pc = 0x240b24u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 2));
    // 0x240b28: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x240b28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x240b2c: 0xc08e218  jal         func_238860
    ctx->pc = 0x240B2Cu;
    SET_GPR_U32(ctx, 31, 0x240B34u);
    ctx->pc = 0x240B30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x240B2Cu;
    // 0x240b30: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x238860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x238860u, 0x240B2Cu, 0x240B34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x240B34u;
label_240b34:
    // 0x240b34: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x240b34u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x240b38: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x240b38u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x240b3c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x240b3cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x240b40: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x240b40u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x240b44: 0x3e00008  jr          $ra
    ctx->pc = 0x240B44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x240B48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x240B44u;
        // 0x240b48: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x240B44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x240B4Cu;
    // 0x240b4c: 0x0  nop
    ctx->pc = 0x240b4cu;
    // NOP
    // 0x240b50: 0x244202b8  addiu       $v0, $v0, 0x2B8
    ctx->pc = 0x240b50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 696));
    // 0x240b54: 0x0  nop
    ctx->pc = 0x240b54u;
    // NOP
    // 0x240b58: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x240b58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x240b5c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x240b5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x240b60: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x240b60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x240b64: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x240b64u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x240b68: 0xc04f684  jal         func_13DA10
    ctx->pc = 0x240B68u;
    SET_GPR_U32(ctx, 31, 0x240B70u);
    ctx->pc = 0x240B6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x240B68u;
    // 0x240b6c: 0x8c840048  lw          $a0, 0x48($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 72)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DA10u, 0x240B68u, 0x240B70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x240B70u;
label_240b70:
    // 0x240b70: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x240b70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x240b74: 0xc054508  jal         func_151420
    ctx->pc = 0x240B74u;
    SET_GPR_U32(ctx, 31, 0x240B7Cu);
    ctx->pc = 0x240B78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x240B74u;
    // 0x240b78: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x151420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x151420u, 0x240B74u, 0x240B7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x240B7Cu;
label_240b7c:
    // 0x240b7c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x240b7cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x240b80: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x240b80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x240b84: 0x3e00008  jr          $ra
    ctx->pc = 0x240B84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x240B88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x240B84u;
        // 0x240b88: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x240B84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x240B8Cu;
    // 0x240b8c: 0x0  nop
    ctx->pc = 0x240b8cu;
    // NOP
    ctx->pc = 0x240b90u;
}
