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

// Function: func_00242A98
// Address: 0x242a98 - 0x242b58
void func_00242A98_0x242a98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00242A98_0x242a98");
#endif

    switch (ctx->pc) {
        case 0x242a98u: goto label_242a98;
        case 0x242a9cu: goto label_242a9c;
        case 0x242aa0u: goto label_242aa0;
        case 0x242aa4u: goto label_242aa4;
        case 0x242aa8u: goto label_242aa8;
        case 0x242aacu: goto label_242aac;
        case 0x242ab0u: goto label_242ab0;
        case 0x242ab4u: goto label_242ab4;
        case 0x242ab8u: goto label_242ab8;
        case 0x242abcu: goto label_242abc;
        case 0x242ac0u: goto label_242ac0;
        case 0x242ac4u: goto label_242ac4;
        case 0x242ac8u: goto label_242ac8;
        case 0x242accu: goto label_242acc;
        case 0x242ad0u: goto label_242ad0;
        case 0x242ad4u: goto label_242ad4;
        case 0x242ad8u: goto label_242ad8;
        case 0x242adcu: goto label_242adc;
        case 0x242ae0u: goto label_242ae0;
        case 0x242ae4u: goto label_242ae4;
        case 0x242ae8u: goto label_242ae8;
        case 0x242aecu: goto label_242aec;
        case 0x242af0u: goto label_242af0;
        case 0x242af4u: goto label_242af4;
        case 0x242af8u: goto label_242af8;
        case 0x242afcu: goto label_242afc;
        case 0x242b00u: goto label_242b00;
        case 0x242b04u: goto label_242b04;
        case 0x242b08u: goto label_242b08;
        case 0x242b0cu: goto label_242b0c;
        case 0x242b10u: goto label_242b10;
        case 0x242b14u: goto label_242b14;
        case 0x242b18u: goto label_242b18;
        case 0x242b1cu: goto label_242b1c;
        case 0x242b20u: goto label_242b20;
        case 0x242b24u: goto label_242b24;
        case 0x242b28u: goto label_242b28;
        case 0x242b2cu: goto label_242b2c;
        case 0x242b30u: goto label_242b30;
        case 0x242b34u: goto label_242b34;
        case 0x242b38u: goto label_242b38;
        case 0x242b3cu: goto label_242b3c;
        case 0x242b40u: goto label_242b40;
        case 0x242b44u: goto label_242b44;
        case 0x242b48u: goto label_242b48;
        case 0x242b4cu: goto label_242b4c;
        case 0x242b50u: goto label_242b50;
        case 0x242b54u: goto label_242b54;
        default: break;
    }

    ctx->pc = 0x242a98u;

label_242a98:
    // 0x242a98: 0x3e00008  jr          $ra
label_242a9c:
    if (ctx->pc == 0x242A9Cu) {
        ctx->pc = 0x242A9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242A98u;
        // 0x242a9c: 0x8c820008  lw          $v0, 0x8($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x242AA0u;
        goto label_242aa0;
    }
    ctx->pc = 0x242A98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x242A9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242A98u;
        // 0x242a9c: 0x8c820008  lw          $v0, 0x8($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x242A98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x242AA0u;
label_242aa0:
    // 0x242aa0: 0x8c4216b4  lw          $v0, 0x16B4($v0)
    ctx->pc = 0x242aa0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5812)));
label_242aa4:
    // 0x242aa4: 0x0  nop
    ctx->pc = 0x242aa4u;
    // NOP
label_242aa8:
    // 0x242aa8: 0x30420100  andi        $v0, $v0, 0x100
    ctx->pc = 0x242aa8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)256);
label_242aac:
    // 0x242aac: 0x0  nop
    ctx->pc = 0x242aacu;
    // NOP
label_242ab0:
    // 0x242ab0: 0x30420200  andi        $v0, $v0, 0x200
    ctx->pc = 0x242ab0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)512);
label_242ab4:
    // 0x242ab4: 0x0  nop
    ctx->pc = 0x242ab4u;
    // NOP
label_242ab8:
    // 0x242ab8: 0x30420300  andi        $v0, $v0, 0x300
    ctx->pc = 0x242ab8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)768);
label_242abc:
    // 0x242abc: 0x0  nop
    ctx->pc = 0x242abcu;
    // NOP
label_242ac0:
    // 0x242ac0: 0x8c8302d8  lw          $v1, 0x2D8($a0)
    ctx->pc = 0x242ac0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 728)));
label_242ac4:
    // 0x242ac4: 0x3c020400  lui         $v0, 0x400
    ctx->pc = 0x242ac4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1024 << 16));
label_242ac8:
    // 0x242ac8: 0x3e00008  jr          $ra
label_242acc:
    if (ctx->pc == 0x242ACCu) {
        ctx->pc = 0x242ACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242AC8u;
        // 0x242acc: 0x621024  and         $v0, $v1, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x242AD0u;
        goto label_242ad0;
    }
    ctx->pc = 0x242AC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x242ACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242AC8u;
        // 0x242acc: 0x621024  and         $v0, $v1, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x242AC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x242AD0u;
label_242ad0:
    // 0x242ad0: 0xac8302d8  sw          $v1, 0x2D8($a0)
    ctx->pc = 0x242ad0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 728), GPR_U32(ctx, 3));
label_242ad4:
    // 0x242ad4: 0x0  nop
    ctx->pc = 0x242ad4u;
    // NOP
label_242ad8:
    // 0x242ad8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x242ad8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_242adc:
    // 0x242adc: 0x3c020008  lui         $v0, 0x8
    ctx->pc = 0x242adcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8 << 16));
label_242ae0:
    // 0x242ae0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x242ae0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_242ae4:
    // 0x242ae4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x242ae4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_242ae8:
    // 0x242ae8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x242ae8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_242aec:
    // 0x242aec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x242aecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_242af0:
    // 0x242af0: 0x8e030174  lw          $v1, 0x174($s0)
    ctx->pc = 0x242af0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 372)));
label_242af4:
    // 0x242af4: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x242af4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_242af8:
    // 0x242af8: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
label_242afc:
    if (ctx->pc == 0x242AFCu) {
        ctx->pc = 0x242AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242AF8u;
        // 0x242afc: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x242B00u;
        goto label_242b00;
    }
    ctx->pc = 0x242AF8u;
    {
        const bool branch_taken_0x242af8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x242AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242AF8u;
        // 0x242afc: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x242af8) {
            ctx->pc = 0x242B1Cu;
            goto label_242b1c;
        }
    }
    ctx->pc = 0x242B00u;
label_242b00:
    // 0x242b00: 0x30624000  andi        $v0, $v1, 0x4000
    ctx->pc = 0x242b00u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16384);
label_242b04:
    // 0x242b04: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_242b08:
    if (ctx->pc == 0x242B08u) {
        ctx->pc = 0x242B08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242B04u;
        // 0x242b08: 0x8e020004  lw          $v0, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x242B0Cu;
        goto label_242b0c;
    }
    ctx->pc = 0x242B04u;
    {
        const bool branch_taken_0x242b04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x242b04) {
            ctx->pc = 0x242B08u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x242B04u;
            // 0x242b08: 0x8e020004  lw          $v0, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x242B20u;
            goto label_242b20;
        }
    }
    ctx->pc = 0x242B0Cu;
label_242b0c:
    // 0x242b0c: 0xc090b50  jal         func_242D40
label_242b10:
    if (ctx->pc == 0x242B10u) {
        ctx->pc = 0x242B14u;
        goto label_242b14;
    }
    ctx->pc = 0x242B0Cu;
    SET_GPR_U32(ctx, 31, 0x242B14u);
    ctx->pc = 0x242D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x242D40u, 0x242B0Cu, 0x242B14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x242B14u;
label_242b14:
    // 0x242b14: 0x50400009  beql        $v0, $zero, . + 4 + (0x9 << 2)
label_242b18:
    if (ctx->pc == 0x242B18u) {
        ctx->pc = 0x242B18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242B14u;
        // 0x242b18: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x242B1Cu;
        goto label_242b1c;
    }
    ctx->pc = 0x242B14u;
    {
        const bool branch_taken_0x242b14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x242b14) {
            ctx->pc = 0x242B18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x242B14u;
            // 0x242b18: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x242B3Cu;
            goto label_242b3c;
        }
    }
    ctx->pc = 0x242B1Cu;
label_242b1c:
    // 0x242b1c: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x242b1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_242b20:
    // 0x242b20: 0x844400d0  lh          $a0, 0xD0($v0)
    ctx->pc = 0x242b20u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 208)));
label_242b24:
    // 0x242b24: 0x8c4200d4  lw          $v0, 0xD4($v0)
    ctx->pc = 0x242b24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 212)));
label_242b28:
    // 0x242b28: 0x40f809  jalr        $v0
label_242b2c:
    if (ctx->pc == 0x242B2Cu) {
        ctx->pc = 0x242B2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242B28u;
        // 0x242b2c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x242B30u;
        goto label_242b30;
    }
    ctx->pc = 0x242B28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x242B30u);
        ctx->pc = 0x242B2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242B28u;
        // 0x242b2c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x242B28u, 0x242B30u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x242B30u;
label_242b30:
    // 0x242b30: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_242b34:
    if (ctx->pc == 0x242B34u) {
        ctx->pc = 0x242B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242B30u;
        // 0x242b34: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x242B38u;
        goto label_242b38;
    }
    ctx->pc = 0x242B30u;
    {
        const bool branch_taken_0x242b30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x242B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242B30u;
        // 0x242b34: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x242b30) {
            ctx->pc = 0x242B40u;
            goto label_242b40;
        }
    }
    ctx->pc = 0x242B38u;
label_242b38:
    // 0x242b38: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x242b38u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_242b3c:
    // 0x242b3c: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x242b3cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_242b40:
    // 0x242b40: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x242b40u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_242b44:
    // 0x242b44: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x242b44u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_242b48:
    // 0x242b48: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x242b48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_242b4c:
    // 0x242b4c: 0x3e00008  jr          $ra
label_242b50:
    if (ctx->pc == 0x242B50u) {
        ctx->pc = 0x242B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242B4Cu;
        // 0x242b50: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x242B54u;
        goto label_242b54;
    }
    ctx->pc = 0x242B4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x242B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242B4Cu;
        // 0x242b50: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x242B4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x242B54u;
label_242b54:
    // 0x242b54: 0x0  nop
    ctx->pc = 0x242b54u;
    // NOP
    ctx->pc = 0x242b58u;
}
