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

// Function: func_002459D8
// Address: 0x2459d8 - 0x245ca8
void func_002459D8_0x2459d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002459D8_0x2459d8");
#endif

    switch (ctx->pc) {
        case 0x2459fcu: goto label_2459fc;
        case 0x245a0cu: goto label_245a0c;
        case 0x245a18u: goto label_245a18;
        case 0x245a70u: goto label_245a70;
        case 0x245ab4u: goto label_245ab4;
        case 0x245ac4u: goto label_245ac4;
        case 0x245b20u: goto label_245b20;
        case 0x245b6cu: goto label_245b6c;
        case 0x245b7cu: goto label_245b7c;
        case 0x245bd8u: goto label_245bd8;
        case 0x245c24u: goto label_245c24;
        case 0x245c34u: goto label_245c34;
        case 0x245c90u: goto label_245c90;
        default: break;
    }

    ctx->pc = 0x2459d8u;

    // 0x2459d8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2459d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2459dc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2459dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x2459e0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2459e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2459e4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2459e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2459e8: 0x8e02004c  lw          $v0, 0x4C($s0)
    ctx->pc = 0x2459e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 76)));
    // 0x2459ec: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x2459ECu;
    {
        const bool branch_taken_0x2459ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2459F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2459ECu;
        // 0x2459f0: 0x3c020026  lui         $v0, 0x26 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2459ec) {
            ctx->pc = 0x245A20u;
            goto label_245a20;
        }
    }
    ctx->pc = 0x2459F4u;
    // 0x2459f4: 0xc04f824  jal         func_13E090
    ctx->pc = 0x2459F4u;
    SET_GPR_U32(ctx, 31, 0x2459FCu);
    ctx->pc = 0x13E090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E090u, 0x2459F4u, 0x2459FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2459FCu;
label_2459fc:
    // 0x2459fc: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x2459fcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x245a00: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x245a00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x245a04: 0xc04f71e  jal         func_13DC78
    ctx->pc = 0x245A04u;
    SET_GPR_U32(ctx, 31, 0x245A0Cu);
    ctx->pc = 0x245A08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x245A04u;
    // 0x245a08: 0x24050960  addiu       $a1, $zero, 0x960 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2400));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DC78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DC78u, 0x245A04u, 0x245A0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245A0Cu;
label_245a0c:
    // 0x245a0c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x245a0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x245a10: 0xc07b406  jal         func_1ED018
    ctx->pc = 0x245A10u;
    SET_GPR_U32(ctx, 31, 0x245A18u);
    ctx->pc = 0x245A14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x245A10u;
    // 0x245a14: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ED018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ED018u, 0x245A10u, 0x245A18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245A18u;
label_245a18:
    // 0x245a18: 0xae02004c  sw          $v0, 0x4C($s0)
    ctx->pc = 0x245a18u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 76), GPR_U32(ctx, 2));
    // 0x245a1c: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x245a1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
label_245a20:
    // 0x245a20: 0x96030004  lhu         $v1, 0x4($s0)
    ctx->pc = 0x245a20u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x245a24: 0x2442b730  addiu       $v0, $v0, -0x48D0
    ctx->pc = 0x245a24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294948656));
    // 0x245a28: 0x30630004  andi        $v1, $v1, 0x4
    ctx->pc = 0x245a28u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
    // 0x245a2c: 0x10600010  beqz        $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x245A2Cu;
    {
        const bool branch_taken_0x245a2c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x245A30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245A2Cu;
        // 0x245a30: 0xae020030  sw          $v0, 0x30($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x245a2c) {
            ctx->pc = 0x245A70u;
            goto label_245a70;
        }
    }
    ctx->pc = 0x245A34u;
    // 0x245a34: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x245a34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x245a38: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x245A38u;
    {
        const bool branch_taken_0x245a38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x245a38) {
            ctx->pc = 0x245A3Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x245A38u;
            // 0x245a3c: 0x3c020026  lui         $v0, 0x26 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x245A54u;
            goto label_245a54;
        }
    }
    ctx->pc = 0x245A40u;
    // 0x245a40: 0x94420004  lhu         $v0, 0x4($v0)
    ctx->pc = 0x245a40u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x245a44: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x245a44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x245a48: 0x5440000a  bnel        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x245A48u;
    {
        const bool branch_taken_0x245a48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x245a48) {
            ctx->pc = 0x245A4Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x245A48u;
            // 0x245a4c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x245A74u;
            goto label_245a74;
        }
    }
    ctx->pc = 0x245A50u;
    // 0x245a50: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x245a50u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
label_245a54:
    // 0x245a54: 0x8603002a  lh          $v1, 0x2A($s0)
    ctx->pc = 0x245a54u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 42)));
    // 0x245a58: 0x2442b768  addiu       $v0, $v0, -0x4898
    ctx->pc = 0x245a58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294948712));
    // 0x245a5c: 0x4600004  bltz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x245A5Cu;
    {
        const bool branch_taken_0x245a5c = (GPR_S64(ctx, 3) < 0);
        ctx->pc = 0x245A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245A5Cu;
        // 0x245a60: 0xae02002c  sw          $v0, 0x2C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x245a5c) {
            ctx->pc = 0x245A70u;
            goto label_245a70;
        }
    }
    ctx->pc = 0x245A64u;
    // 0x245a64: 0x8e04004c  lw          $a0, 0x4C($s0)
    ctx->pc = 0x245a64u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 76)));
    // 0x245a68: 0xc07bc7c  jal         func_1EF1F0
    ctx->pc = 0x245A68u;
    SET_GPR_U32(ctx, 31, 0x245A70u);
    ctx->pc = 0x245A6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x245A68u;
    // 0x245a6c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EF1F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EF1F0u, 0x245A68u, 0x245A70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245A70u;
label_245a70:
    // 0x245a70: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x245a70u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_245a74:
    // 0x245a74: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x245a74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x245a78: 0x3e00008  jr          $ra
    ctx->pc = 0x245A78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x245A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245A78u;
        // 0x245a7c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x245A78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x245A80u;
    // 0x245a80: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x245a80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x245a84: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x245a84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x245a88: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x245a88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x245a8c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x245a8cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x245a90: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x245a90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x245a94: 0x8e22004c  lw          $v0, 0x4C($s1)
    ctx->pc = 0x245a94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 76)));
    // 0x245a98: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x245A98u;
    {
        const bool branch_taken_0x245a98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x245A9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245A98u;
        // 0x245a9c: 0x3c020026  lui         $v0, 0x26 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x245a98) {
            ctx->pc = 0x245AD0u;
            goto label_245ad0;
        }
    }
    ctx->pc = 0x245AA0u;
    // 0x245aa0: 0x8e300050  lw          $s0, 0x50($s1)
    ctx->pc = 0x245aa0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 80)));
    // 0x245aa4: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x245aa4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x245aa8: 0x8e220058  lw          $v0, 0x58($s1)
    ctx->pc = 0x245aa8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 88)));
    // 0x245aac: 0xc04f58c  jal         func_13D630
    ctx->pc = 0x245AACu;
    SET_GPR_U32(ctx, 31, 0x245AB4u);
    ctx->pc = 0x245AB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x245AACu;
    // 0x245ab0: 0x2028021  addu        $s0, $s0, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D630u, 0x245AACu, 0x245AB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245AB4u;
label_245ab4:
    // 0x245ab4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x245ab4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x245ab8: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x245ab8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x245abc: 0xc083080  jal         func_20C200
    ctx->pc = 0x245ABCu;
    SET_GPR_U32(ctx, 31, 0x245AC4u);
    ctx->pc = 0x245AC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x245ABCu;
    // 0x245ac0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20C200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20C200u, 0x245ABCu, 0x245AC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245AC4u;
label_245ac4:
    // 0x245ac4: 0xae22004c  sw          $v0, 0x4C($s1)
    ctx->pc = 0x245ac4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 76), GPR_U32(ctx, 2));
    // 0x245ac8: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x245ac8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x245acc: 0x0  nop
    ctx->pc = 0x245accu;
    // NOP
label_245ad0:
    // 0x245ad0: 0x96230004  lhu         $v1, 0x4($s1)
    ctx->pc = 0x245ad0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x245ad4: 0x2442b788  addiu       $v0, $v0, -0x4878
    ctx->pc = 0x245ad4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294948744));
    // 0x245ad8: 0x30630004  andi        $v1, $v1, 0x4
    ctx->pc = 0x245ad8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
    // 0x245adc: 0x10600010  beqz        $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x245ADCu;
    {
        const bool branch_taken_0x245adc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x245AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245ADCu;
        // 0x245ae0: 0xae220030  sw          $v0, 0x30($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 48), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x245adc) {
            ctx->pc = 0x245B20u;
            goto label_245b20;
        }
    }
    ctx->pc = 0x245AE4u;
    // 0x245ae4: 0x8e220018  lw          $v0, 0x18($s1)
    ctx->pc = 0x245ae4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x245ae8: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x245AE8u;
    {
        const bool branch_taken_0x245ae8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x245ae8) {
            ctx->pc = 0x245AECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x245AE8u;
            // 0x245aec: 0x3c020026  lui         $v0, 0x26 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x245B04u;
            goto label_245b04;
        }
    }
    ctx->pc = 0x245AF0u;
    // 0x245af0: 0x94420004  lhu         $v0, 0x4($v0)
    ctx->pc = 0x245af0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x245af4: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x245af4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x245af8: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x245AF8u;
    {
        const bool branch_taken_0x245af8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x245AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245AF8u;
        // 0x245afc: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x245af8) {
            ctx->pc = 0x245B24u;
            goto label_245b24;
        }
    }
    ctx->pc = 0x245B00u;
    // 0x245b00: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x245b00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
label_245b04:
    // 0x245b04: 0x8623002a  lh          $v1, 0x2A($s1)
    ctx->pc = 0x245b04u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 42)));
    // 0x245b08: 0x2442b7c0  addiu       $v0, $v0, -0x4840
    ctx->pc = 0x245b08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294948800));
    // 0x245b0c: 0x4600004  bltz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x245B0Cu;
    {
        const bool branch_taken_0x245b0c = (GPR_S64(ctx, 3) < 0);
        ctx->pc = 0x245B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245B0Cu;
        // 0x245b10: 0xae22002c  sw          $v0, 0x2C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x245b0c) {
            ctx->pc = 0x245B20u;
            goto label_245b20;
        }
    }
    ctx->pc = 0x245B14u;
    // 0x245b14: 0x8e24004c  lw          $a0, 0x4C($s1)
    ctx->pc = 0x245b14u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 76)));
    // 0x245b18: 0xc083092  jal         func_20C248
    ctx->pc = 0x245B18u;
    SET_GPR_U32(ctx, 31, 0x245B20u);
    ctx->pc = 0x245B1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x245B18u;
    // 0x245b1c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20C248u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20C248u, 0x245B18u, 0x245B20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245B20u;
label_245b20:
    // 0x245b20: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x245b20u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_245b24:
    // 0x245b24: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x245b24u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x245b28: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x245b28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x245b2c: 0x3e00008  jr          $ra
    ctx->pc = 0x245B2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x245B30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245B2Cu;
        // 0x245b30: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x245B2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x245B34u;
    // 0x245b34: 0x0  nop
    ctx->pc = 0x245b34u;
    // NOP
    // 0x245b38: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x245b38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x245b3c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x245b3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x245b40: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x245b40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x245b44: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x245b44u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x245b48: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x245b48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x245b4c: 0x8e22004c  lw          $v0, 0x4C($s1)
    ctx->pc = 0x245b4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 76)));
    // 0x245b50: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x245B50u;
    {
        const bool branch_taken_0x245b50 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x245B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245B50u;
        // 0x245b54: 0x3c020026  lui         $v0, 0x26 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x245b50) {
            ctx->pc = 0x245B88u;
            goto label_245b88;
        }
    }
    ctx->pc = 0x245B58u;
    // 0x245b58: 0x8e300050  lw          $s0, 0x50($s1)
    ctx->pc = 0x245b58u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 80)));
    // 0x245b5c: 0x24040050  addiu       $a0, $zero, 0x50
    ctx->pc = 0x245b5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x245b60: 0x8e220058  lw          $v0, 0x58($s1)
    ctx->pc = 0x245b60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 88)));
    // 0x245b64: 0xc04f58c  jal         func_13D630
    ctx->pc = 0x245B64u;
    SET_GPR_U32(ctx, 31, 0x245B6Cu);
    ctx->pc = 0x245B68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x245B64u;
    // 0x245b68: 0x2028021  addu        $s0, $s0, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D630u, 0x245B64u, 0x245B6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245B6Cu;
label_245b6c:
    // 0x245b6c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x245b6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x245b70: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x245b70u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x245b74: 0xc0831c8  jal         func_20C720
    ctx->pc = 0x245B74u;
    SET_GPR_U32(ctx, 31, 0x245B7Cu);
    ctx->pc = 0x245B78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x245B74u;
    // 0x245b78: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20C720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20C720u, 0x245B74u, 0x245B7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245B7Cu;
label_245b7c:
    // 0x245b7c: 0xae22004c  sw          $v0, 0x4C($s1)
    ctx->pc = 0x245b7cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 76), GPR_U32(ctx, 2));
    // 0x245b80: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x245b80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x245b84: 0x0  nop
    ctx->pc = 0x245b84u;
    // NOP
label_245b88:
    // 0x245b88: 0x96230004  lhu         $v1, 0x4($s1)
    ctx->pc = 0x245b88u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x245b8c: 0x2442b7e0  addiu       $v0, $v0, -0x4820
    ctx->pc = 0x245b8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294948832));
    // 0x245b90: 0x30630004  andi        $v1, $v1, 0x4
    ctx->pc = 0x245b90u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
    // 0x245b94: 0x10600010  beqz        $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x245B94u;
    {
        const bool branch_taken_0x245b94 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x245B98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245B94u;
        // 0x245b98: 0xae220030  sw          $v0, 0x30($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 48), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x245b94) {
            ctx->pc = 0x245BD8u;
            goto label_245bd8;
        }
    }
    ctx->pc = 0x245B9Cu;
    // 0x245b9c: 0x8e220018  lw          $v0, 0x18($s1)
    ctx->pc = 0x245b9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x245ba0: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x245BA0u;
    {
        const bool branch_taken_0x245ba0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x245ba0) {
            ctx->pc = 0x245BA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x245BA0u;
            // 0x245ba4: 0x3c020026  lui         $v0, 0x26 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x245BBCu;
            goto label_245bbc;
        }
    }
    ctx->pc = 0x245BA8u;
    // 0x245ba8: 0x94420004  lhu         $v0, 0x4($v0)
    ctx->pc = 0x245ba8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x245bac: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x245bacu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x245bb0: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x245BB0u;
    {
        const bool branch_taken_0x245bb0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x245BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245BB0u;
        // 0x245bb4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x245bb0) {
            ctx->pc = 0x245BDCu;
            goto label_245bdc;
        }
    }
    ctx->pc = 0x245BB8u;
    // 0x245bb8: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x245bb8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
label_245bbc:
    // 0x245bbc: 0x8623002a  lh          $v1, 0x2A($s1)
    ctx->pc = 0x245bbcu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 42)));
    // 0x245bc0: 0x2442b828  addiu       $v0, $v0, -0x47D8
    ctx->pc = 0x245bc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294948904));
    // 0x245bc4: 0x4600004  bltz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x245BC4u;
    {
        const bool branch_taken_0x245bc4 = (GPR_S64(ctx, 3) < 0);
        ctx->pc = 0x245BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245BC4u;
        // 0x245bc8: 0xae22002c  sw          $v0, 0x2C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x245bc4) {
            ctx->pc = 0x245BD8u;
            goto label_245bd8;
        }
    }
    ctx->pc = 0x245BCCu;
    // 0x245bcc: 0x8e24004c  lw          $a0, 0x4C($s1)
    ctx->pc = 0x245bccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 76)));
    // 0x245bd0: 0xc0831a0  jal         func_20C680
    ctx->pc = 0x245BD0u;
    SET_GPR_U32(ctx, 31, 0x245BD8u);
    ctx->pc = 0x245BD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x245BD0u;
    // 0x245bd4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20C680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20C680u, 0x245BD0u, 0x245BD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245BD8u;
label_245bd8:
    // 0x245bd8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x245bd8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_245bdc:
    // 0x245bdc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x245bdcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x245be0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x245be0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x245be4: 0x3e00008  jr          $ra
    ctx->pc = 0x245BE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x245BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245BE4u;
        // 0x245be8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x245BE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x245BECu;
    // 0x245bec: 0x0  nop
    ctx->pc = 0x245becu;
    // NOP
    // 0x245bf0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x245bf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x245bf4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x245bf4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x245bf8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x245bf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x245bfc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x245bfcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x245c00: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x245c00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x245c04: 0x8e22004c  lw          $v0, 0x4C($s1)
    ctx->pc = 0x245c04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 76)));
    // 0x245c08: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x245C08u;
    {
        const bool branch_taken_0x245c08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x245C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245C08u;
        // 0x245c0c: 0x3c020026  lui         $v0, 0x26 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x245c08) {
            ctx->pc = 0x245C40u;
            goto label_245c40;
        }
    }
    ctx->pc = 0x245C10u;
    // 0x245c10: 0x8e300050  lw          $s0, 0x50($s1)
    ctx->pc = 0x245c10u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 80)));
    // 0x245c14: 0x2404007c  addiu       $a0, $zero, 0x7C
    ctx->pc = 0x245c14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    // 0x245c18: 0x8e220058  lw          $v0, 0x58($s1)
    ctx->pc = 0x245c18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 88)));
    // 0x245c1c: 0xc04f58c  jal         func_13D630
    ctx->pc = 0x245C1Cu;
    SET_GPR_U32(ctx, 31, 0x245C24u);
    ctx->pc = 0x245C20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x245C1Cu;
    // 0x245c20: 0x2028021  addu        $s0, $s0, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D630u, 0x245C1Cu, 0x245C24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245C24u;
label_245c24:
    // 0x245c24: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x245c24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x245c28: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x245c28u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x245c2c: 0xc083254  jal         func_20C950
    ctx->pc = 0x245C2Cu;
    SET_GPR_U32(ctx, 31, 0x245C34u);
    ctx->pc = 0x245C30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x245C2Cu;
    // 0x245c30: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20C950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20C950u, 0x245C2Cu, 0x245C34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245C34u;
label_245c34:
    // 0x245c34: 0xae22004c  sw          $v0, 0x4C($s1)
    ctx->pc = 0x245c34u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 76), GPR_U32(ctx, 2));
    // 0x245c38: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x245c38u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x245c3c: 0x0  nop
    ctx->pc = 0x245c3cu;
    // NOP
label_245c40:
    // 0x245c40: 0x96230004  lhu         $v1, 0x4($s1)
    ctx->pc = 0x245c40u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x245c44: 0x2442b848  addiu       $v0, $v0, -0x47B8
    ctx->pc = 0x245c44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294948936));
    // 0x245c48: 0x30630004  andi        $v1, $v1, 0x4
    ctx->pc = 0x245c48u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
    // 0x245c4c: 0x10600010  beqz        $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x245C4Cu;
    {
        const bool branch_taken_0x245c4c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x245C50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245C4Cu;
        // 0x245c50: 0xae220030  sw          $v0, 0x30($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 48), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x245c4c) {
            ctx->pc = 0x245C90u;
            goto label_245c90;
        }
    }
    ctx->pc = 0x245C54u;
    // 0x245c54: 0x8e220018  lw          $v0, 0x18($s1)
    ctx->pc = 0x245c54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x245c58: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x245C58u;
    {
        const bool branch_taken_0x245c58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x245c58) {
            ctx->pc = 0x245C5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x245C58u;
            // 0x245c5c: 0x3c020026  lui         $v0, 0x26 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x245C74u;
            goto label_245c74;
        }
    }
    ctx->pc = 0x245C60u;
    // 0x245c60: 0x94420004  lhu         $v0, 0x4($v0)
    ctx->pc = 0x245c60u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x245c64: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x245c64u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x245c68: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x245C68u;
    {
        const bool branch_taken_0x245c68 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x245C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245C68u;
        // 0x245c6c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x245c68) {
            ctx->pc = 0x245C94u;
            goto label_245c94;
        }
    }
    ctx->pc = 0x245C70u;
    // 0x245c70: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x245c70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
label_245c74:
    // 0x245c74: 0x8623002a  lh          $v1, 0x2A($s1)
    ctx->pc = 0x245c74u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 42)));
    // 0x245c78: 0x2442b890  addiu       $v0, $v0, -0x4770
    ctx->pc = 0x245c78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294949008));
    // 0x245c7c: 0x4600004  bltz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x245C7Cu;
    {
        const bool branch_taken_0x245c7c = (GPR_S64(ctx, 3) < 0);
        ctx->pc = 0x245C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245C7Cu;
        // 0x245c80: 0xae22002c  sw          $v0, 0x2C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x245c7c) {
            ctx->pc = 0x245C90u;
            goto label_245c90;
        }
    }
    ctx->pc = 0x245C84u;
    // 0x245c84: 0x8e24004c  lw          $a0, 0x4C($s1)
    ctx->pc = 0x245c84u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 76)));
    // 0x245c88: 0xc0831a0  jal         func_20C680
    ctx->pc = 0x245C88u;
    SET_GPR_U32(ctx, 31, 0x245C90u);
    ctx->pc = 0x245C8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x245C88u;
    // 0x245c8c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20C680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20C680u, 0x245C88u, 0x245C90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245C90u;
label_245c90:
    // 0x245c90: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x245c90u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_245c94:
    // 0x245c94: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x245c94u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x245c98: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x245c98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x245c9c: 0x3e00008  jr          $ra
    ctx->pc = 0x245C9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x245CA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245C9Cu;
        // 0x245ca0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x245C9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x245CA4u;
    // 0x245ca4: 0x0  nop
    ctx->pc = 0x245ca4u;
    // NOP
    ctx->pc = 0x245ca8u;
}
