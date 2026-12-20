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

// Function: func_00133AC0
// Address: 0x133ac0 - 0x133b78
void func_00133AC0_0x133ac0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00133AC0_0x133ac0");
#endif

    switch (ctx->pc) {
        case 0x133ac0u: goto label_133ac0;
        case 0x133ac4u: goto label_133ac4;
        case 0x133ac8u: goto label_133ac8;
        case 0x133accu: goto label_133acc;
        case 0x133ad0u: goto label_133ad0;
        case 0x133ad4u: goto label_133ad4;
        case 0x133ad8u: goto label_133ad8;
        case 0x133adcu: goto label_133adc;
        case 0x133ae0u: goto label_133ae0;
        case 0x133ae4u: goto label_133ae4;
        case 0x133ae8u: goto label_133ae8;
        case 0x133aecu: goto label_133aec;
        case 0x133af0u: goto label_133af0;
        case 0x133af4u: goto label_133af4;
        case 0x133af8u: goto label_133af8;
        case 0x133afcu: goto label_133afc;
        case 0x133b00u: goto label_133b00;
        case 0x133b04u: goto label_133b04;
        case 0x133b08u: goto label_133b08;
        case 0x133b0cu: goto label_133b0c;
        case 0x133b10u: goto label_133b10;
        case 0x133b14u: goto label_133b14;
        case 0x133b18u: goto label_133b18;
        case 0x133b1cu: goto label_133b1c;
        case 0x133b20u: goto label_133b20;
        case 0x133b24u: goto label_133b24;
        case 0x133b28u: goto label_133b28;
        case 0x133b2cu: goto label_133b2c;
        case 0x133b30u: goto label_133b30;
        case 0x133b34u: goto label_133b34;
        case 0x133b38u: goto label_133b38;
        case 0x133b3cu: goto label_133b3c;
        case 0x133b40u: goto label_133b40;
        case 0x133b44u: goto label_133b44;
        case 0x133b48u: goto label_133b48;
        case 0x133b4cu: goto label_133b4c;
        case 0x133b50u: goto label_133b50;
        case 0x133b54u: goto label_133b54;
        case 0x133b58u: goto label_133b58;
        case 0x133b5cu: goto label_133b5c;
        case 0x133b60u: goto label_133b60;
        case 0x133b64u: goto label_133b64;
        case 0x133b68u: goto label_133b68;
        case 0x133b6cu: goto label_133b6c;
        case 0x133b70u: goto label_133b70;
        case 0x133b74u: goto label_133b74;
        default: break;
    }

    ctx->pc = 0x133ac0u;

label_133ac0:
    // 0x133ac0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x133ac0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_133ac4:
    // 0x133ac4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x133ac4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_133ac8:
    // 0x133ac8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x133ac8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_133acc:
    // 0x133acc: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x133accu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_133ad0:
    // 0x133ad0: 0x8e020078  lw          $v0, 0x78($s0)
    ctx->pc = 0x133ad0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 120)));
label_133ad4:
    // 0x133ad4: 0x96030004  lhu         $v1, 0x4($s0)
    ctx->pc = 0x133ad4u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
label_133ad8:
    // 0x133ad8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x133ad8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_133adc:
    // 0x133adc: 0x30630004  andi        $v1, $v1, 0x4
    ctx->pc = 0x133adcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
label_133ae0:
    // 0x133ae0: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
label_133ae4:
    if (ctx->pc == 0x133AE4u) {
        ctx->pc = 0x133AE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133AE0u;
        // 0x133ae4: 0xae020078  sw          $v0, 0x78($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 120), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x133AE8u;
        goto label_133ae8;
    }
    ctx->pc = 0x133AE0u;
    {
        const bool branch_taken_0x133ae0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x133AE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133AE0u;
        // 0x133ae4: 0xae020078  sw          $v0, 0x78($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 120), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x133ae0) {
            ctx->pc = 0x133AF0u;
            goto label_133af0;
        }
    }
    ctx->pc = 0x133AE8u;
label_133ae8:
    // 0x133ae8: 0x1000001a  b           . + 4 + (0x1A << 2)
label_133aec:
    if (ctx->pc == 0x133AECu) {
        ctx->pc = 0x133AECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133AE8u;
        // 0x133aec: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x133AF0u;
        goto label_133af0;
    }
    ctx->pc = 0x133AE8u;
    {
        const bool branch_taken_0x133ae8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x133AECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133AE8u;
        // 0x133aec: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x133ae8) {
            ctx->pc = 0x133B54u;
            goto label_133b54;
        }
    }
    ctx->pc = 0x133AF0u;
label_133af0:
    // 0x133af0: 0x8e030080  lw          $v1, 0x80($s0)
    ctx->pc = 0x133af0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 128)));
label_133af4:
    // 0x133af4: 0x26020080  addiu       $v0, $s0, 0x80
    ctx->pc = 0x133af4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 128));
label_133af8:
    // 0x133af8: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x133af8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_133afc:
    // 0x133afc: 0x10620014  beq         $v1, $v0, . + 4 + (0x14 << 2)
label_133b00:
    if (ctx->pc == 0x133B00u) {
        ctx->pc = 0x133B00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133AFCu;
        // 0x133b00: 0xafa30004  sw          $v1, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x133B04u;
        goto label_133b04;
    }
    ctx->pc = 0x133AFCu;
    {
        const bool branch_taken_0x133afc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x133B00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133AFCu;
        // 0x133b00: 0xafa30004  sw          $v1, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x133afc) {
            ctx->pc = 0x133B50u;
            goto label_133b50;
        }
    }
    ctx->pc = 0x133B04u;
label_133b04:
    // 0x133b04: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x133b04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_133b08:
    // 0x133b08: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x133b08u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_133b0c:
    // 0x133b0c: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x133b0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_133b10:
    // 0x133b10: 0x94a30000  lhu         $v1, 0x0($a1)
    ctx->pc = 0x133b10u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
label_133b14:
    // 0x133b14: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x133b14u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
label_133b18:
    // 0x133b18: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x133b18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_133b1c:
    // 0x133b1c: 0x2442e848  addiu       $v0, $v0, -0x17B8
    ctx->pc = 0x133b1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961224));
label_133b20:
    // 0x133b20: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x133b20u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_133b24:
    // 0x133b24: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x133b24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_133b28:
    // 0x133b28: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x133b28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_133b2c:
    // 0x133b2c: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x133b2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_133b30:
    // 0x133b30: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x133b30u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_133b34:
    // 0x133b34: 0x8c420034  lw          $v0, 0x34($v0)
    ctx->pc = 0x133b34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_133b38:
    // 0x133b38: 0x40f809  jalr        $v0
label_133b3c:
    if (ctx->pc == 0x133B3Cu) {
        ctx->pc = 0x133B3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133B38u;
        // 0x133b3c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x133B40u;
        goto label_133b40;
    }
    ctx->pc = 0x133B38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x133B40u);
        ctx->pc = 0x133B3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133B38u;
        // 0x133b3c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x133B38u, 0x133B40u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x133B40u;
label_133b40:
    // 0x133b40: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x133b40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_133b44:
    // 0x133b44: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x133b44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_133b48:
    // 0x133b48: 0x1462ffef  bne         $v1, $v0, . + 4 + (-0x11 << 2)
label_133b4c:
    if (ctx->pc == 0x133B4Cu) {
        ctx->pc = 0x133B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133B48u;
        // 0x133b4c: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x133B50u;
        goto label_133b50;
    }
    ctx->pc = 0x133B48u;
    {
        const bool branch_taken_0x133b48 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x133B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133B48u;
        // 0x133b4c: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x133b48) {
            ctx->pc = 0x133B08u;
            if (runtime->eeCheckpointDue(18u)) {
                return;
            }
            goto label_133b08;
        }
    }
    ctx->pc = 0x133B50u;
label_133b50:
    // 0x133b50: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x133b50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_133b54:
    // 0x133b54: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_133b58:
    if (ctx->pc == 0x133B58u) {
        ctx->pc = 0x133B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133B54u;
        // 0x133b58: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x133B5Cu;
        goto label_133b5c;
    }
    ctx->pc = 0x133B54u;
    {
        const bool branch_taken_0x133b54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x133B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133B54u;
        // 0x133b58: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x133b54) {
            ctx->pc = 0x133B68u;
            goto label_133b68;
        }
    }
    ctx->pc = 0x133B5Cu;
label_133b5c:
    // 0x133b5c: 0xc04cd14  jal         func_133450
label_133b60:
    if (ctx->pc == 0x133B60u) {
        ctx->pc = 0x133B60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133B5Cu;
        // 0x133b60: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x133B64u;
        goto label_133b64;
    }
    ctx->pc = 0x133B5Cu;
    SET_GPR_U32(ctx, 31, 0x133B64u);
    ctx->pc = 0x133B60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133B5Cu;
    // 0x133b60: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x133450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x133450u, 0x133B5Cu, 0x133B64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133B64u;
label_133b64:
    // 0x133b64: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x133b64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_133b68:
    // 0x133b68: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x133b68u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_133b6c:
    // 0x133b6c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x133b6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_133b70:
    // 0x133b70: 0x3e00008  jr          $ra
label_133b74:
    if (ctx->pc == 0x133B74u) {
        ctx->pc = 0x133B74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133B70u;
        // 0x133b74: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x133B78u;
        goto label_fallthrough_0x133b70;
    }
    ctx->pc = 0x133B70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x133B74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133B70u;
        // 0x133b74: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x133B70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x133b70:
    ctx->pc = 0x133B78u;
}
