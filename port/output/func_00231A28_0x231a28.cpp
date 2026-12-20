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

// Function: func_00231A28
// Address: 0x231a28 - 0x231b28
void func_00231A28_0x231a28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00231A28_0x231a28");
#endif

    switch (ctx->pc) {
        case 0x231a28u: goto label_231a28;
        case 0x231a2cu: goto label_231a2c;
        case 0x231a30u: goto label_231a30;
        case 0x231a34u: goto label_231a34;
        case 0x231a38u: goto label_231a38;
        case 0x231a3cu: goto label_231a3c;
        case 0x231a40u: goto label_231a40;
        case 0x231a44u: goto label_231a44;
        case 0x231a48u: goto label_231a48;
        case 0x231a4cu: goto label_231a4c;
        case 0x231a50u: goto label_231a50;
        case 0x231a54u: goto label_231a54;
        case 0x231a58u: goto label_231a58;
        case 0x231a5cu: goto label_231a5c;
        case 0x231a60u: goto label_231a60;
        case 0x231a64u: goto label_231a64;
        case 0x231a68u: goto label_231a68;
        case 0x231a6cu: goto label_231a6c;
        case 0x231a70u: goto label_231a70;
        case 0x231a74u: goto label_231a74;
        case 0x231a78u: goto label_231a78;
        case 0x231a7cu: goto label_231a7c;
        case 0x231a80u: goto label_231a80;
        case 0x231a84u: goto label_231a84;
        case 0x231a88u: goto label_231a88;
        case 0x231a8cu: goto label_231a8c;
        case 0x231a90u: goto label_231a90;
        case 0x231a94u: goto label_231a94;
        case 0x231a98u: goto label_231a98;
        case 0x231a9cu: goto label_231a9c;
        case 0x231aa0u: goto label_231aa0;
        case 0x231aa4u: goto label_231aa4;
        case 0x231aa8u: goto label_231aa8;
        case 0x231aacu: goto label_231aac;
        case 0x231ab0u: goto label_231ab0;
        case 0x231ab4u: goto label_231ab4;
        case 0x231ab8u: goto label_231ab8;
        case 0x231abcu: goto label_231abc;
        case 0x231ac0u: goto label_231ac0;
        case 0x231ac4u: goto label_231ac4;
        case 0x231ac8u: goto label_231ac8;
        case 0x231accu: goto label_231acc;
        case 0x231ad0u: goto label_231ad0;
        case 0x231ad4u: goto label_231ad4;
        case 0x231ad8u: goto label_231ad8;
        case 0x231adcu: goto label_231adc;
        case 0x231ae0u: goto label_231ae0;
        case 0x231ae4u: goto label_231ae4;
        case 0x231ae8u: goto label_231ae8;
        case 0x231aecu: goto label_231aec;
        case 0x231af0u: goto label_231af0;
        case 0x231af4u: goto label_231af4;
        case 0x231af8u: goto label_231af8;
        case 0x231afcu: goto label_231afc;
        case 0x231b00u: goto label_231b00;
        case 0x231b04u: goto label_231b04;
        case 0x231b08u: goto label_231b08;
        case 0x231b0cu: goto label_231b0c;
        case 0x231b10u: goto label_231b10;
        case 0x231b14u: goto label_231b14;
        case 0x231b18u: goto label_231b18;
        case 0x231b1cu: goto label_231b1c;
        case 0x231b20u: goto label_231b20;
        case 0x231b24u: goto label_231b24;
        default: break;
    }

    ctx->pc = 0x231a28u;

label_231a28:
    // 0x231a28: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x231a28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_231a2c:
    // 0x231a2c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x231a2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_231a30:
    // 0x231a30: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x231a30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_231a34:
    // 0x231a34: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x231a34u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_231a38:
    // 0x231a38: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x231a38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_231a3c:
    // 0x231a3c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x231a3cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_231a40:
    // 0x231a40: 0x8e220020  lw          $v0, 0x20($s1)
    ctx->pc = 0x231a40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
label_231a44:
    // 0x231a44: 0x844400c0  lh          $a0, 0xC0($v0)
    ctx->pc = 0x231a44u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 192)));
label_231a48:
    // 0x231a48: 0x8c4200c4  lw          $v0, 0xC4($v0)
    ctx->pc = 0x231a48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 196)));
label_231a4c:
    // 0x231a4c: 0x40f809  jalr        $v0
label_231a50:
    if (ctx->pc == 0x231A50u) {
        ctx->pc = 0x231A50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231A4Cu;
        // 0x231a50: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x231A54u;
        goto label_231a54;
    }
    ctx->pc = 0x231A4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x231A54u);
        ctx->pc = 0x231A50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231A4Cu;
        // 0x231a50: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x231A4Cu, 0x231A54u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x231A54u;
label_231a54:
    // 0x231a54: 0x1040002d  beqz        $v0, . + 4 + (0x2D << 2)
label_231a58:
    if (ctx->pc == 0x231A58u) {
        ctx->pc = 0x231A58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231A54u;
        // 0x231a58: 0x26240024  addiu       $a0, $s1, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 36));
        ctx->in_delay_slot = false;
        ctx->pc = 0x231A5Cu;
        goto label_231a5c;
    }
    ctx->pc = 0x231A54u;
    {
        const bool branch_taken_0x231a54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x231A58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231A54u;
        // 0x231a58: 0x26240024  addiu       $a0, $s1, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 36));
        ctx->in_delay_slot = false;
        if (branch_taken_0x231a54) {
            ctx->pc = 0x231B0Cu;
            goto label_231b0c;
        }
    }
    ctx->pc = 0x231A5Cu;
label_231a5c:
    // 0x231a5c: 0x12000006  beqz        $s0, . + 4 + (0x6 << 2)
label_231a60:
    if (ctx->pc == 0x231A60u) {
        ctx->pc = 0x231A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231A5Cu;
        // 0x231a60: 0x8c830008  lw          $v1, 0x8($a0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x231A64u;
        goto label_231a64;
    }
    ctx->pc = 0x231A5Cu;
    {
        const bool branch_taken_0x231a5c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x231A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231A5Cu;
        // 0x231a60: 0x8c830008  lw          $v1, 0x8($a0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x231a5c) {
            ctx->pc = 0x231A78u;
            goto label_231a78;
        }
    }
    ctx->pc = 0x231A64u;
label_231a64:
    // 0x231a64: 0x26020008  addiu       $v0, $s0, 0x8
    ctx->pc = 0x231a64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_231a68:
    // 0x231a68: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
label_231a6c:
    if (ctx->pc == 0x231A6Cu) {
        ctx->pc = 0x231A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231A68u;
        // 0x231a6c: 0x10100a  movz        $v0, $zero, $s0 (Delay Slot)
        if (GPR_U64(ctx, 16) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x231A70u;
        goto label_231a70;
    }
    ctx->pc = 0x231A68u;
    {
        const bool branch_taken_0x231a68 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x231A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231A68u;
        // 0x231a6c: 0x10100a  movz        $v0, $zero, $s0 (Delay Slot)
        if (GPR_U64(ctx, 16) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x231a68) {
            ctx->pc = 0x231A80u;
            goto label_231a80;
        }
    }
    ctx->pc = 0x231A70u;
label_231a70:
    // 0x231a70: 0x1000000b  b           . + 4 + (0xB << 2)
label_231a74:
    if (ctx->pc == 0x231A74u) {
        ctx->pc = 0x231A74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231A70u;
        // 0x231a74: 0x8c450004  lw          $a1, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x231A78u;
        goto label_231a78;
    }
    ctx->pc = 0x231A70u;
    {
        const bool branch_taken_0x231a70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x231A74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231A70u;
        // 0x231a74: 0x8c450004  lw          $a1, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x231a70) {
            ctx->pc = 0x231AA0u;
            goto label_231aa0;
        }
    }
    ctx->pc = 0x231A78u;
label_231a78:
    // 0x231a78: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_231a7c:
    if (ctx->pc == 0x231A7Cu) {
        ctx->pc = 0x231A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231A78u;
        // 0x231a7c: 0x26020008  addiu       $v0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x231A80u;
        goto label_231a80;
    }
    ctx->pc = 0x231A78u;
    {
        const bool branch_taken_0x231a78 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x231A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231A78u;
        // 0x231a7c: 0x26020008  addiu       $v0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x231a78) {
            ctx->pc = 0x231A94u;
            goto label_231a94;
        }
    }
    ctx->pc = 0x231A80u;
label_231a80:
    // 0x231a80: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x231a80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_231a84:
    // 0x231a84: 0x50440001  beql        $v0, $a0, . + 4 + (0x1 << 2)
label_231a88:
    if (ctx->pc == 0x231A88u) {
        ctx->pc = 0x231A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231A84u;
        // 0x231a88: 0x8c620004  lw          $v0, 0x4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x231A8Cu;
        goto label_231a8c;
    }
    ctx->pc = 0x231A84u;
    {
        const bool branch_taken_0x231a84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        if (branch_taken_0x231a84) {
            ctx->pc = 0x231A88u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x231A84u;
            // 0x231a88: 0x8c620004  lw          $v0, 0x4($v1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x231A8Cu;
            goto label_231a8c;
        }
    }
    ctx->pc = 0x231A8Cu;
label_231a8c:
    // 0x231a8c: 0xac820008  sw          $v0, 0x8($a0)
    ctx->pc = 0x231a8cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 2));
label_231a90:
    // 0x231a90: 0x26020008  addiu       $v0, $s0, 0x8
    ctx->pc = 0x231a90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_231a94:
    // 0x231a94: 0x10100a  movz        $v0, $zero, $s0
    ctx->pc = 0x231a94u;
    if (GPR_U64(ctx, 16) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
label_231a98:
    // 0x231a98: 0x8c450004  lw          $a1, 0x4($v0)
    ctx->pc = 0x231a98u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_231a9c:
    // 0x231a9c: 0x0  nop
    ctx->pc = 0x231a9cu;
    // NOP
label_231aa0:
    // 0x231aa0: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x231aa0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_231aa4:
    // 0x231aa4: 0x8e230030  lw          $v1, 0x30($s1)
    ctx->pc = 0x231aa4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
label_231aa8:
    // 0x231aa8: 0xaca40000  sw          $a0, 0x0($a1)
    ctx->pc = 0x231aa8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 4));
label_231aac:
    // 0x231aac: 0x96070004  lhu         $a3, 0x4($s0)
    ctx->pc = 0x231aacu;
    SET_GPR_ZE32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
label_231ab0:
    // 0x231ab0: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x231ab0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
label_231ab4:
    // 0x231ab4: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x231ab4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_231ab8:
    // 0x231ab8: 0x8c440004  lw          $a0, 0x4($v0)
    ctx->pc = 0x231ab8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_231abc:
    // 0x231abc: 0x30e60002  andi        $a2, $a3, 0x2
    ctx->pc = 0x231abcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)2);
label_231ac0:
    // 0x231ac0: 0xae230030  sw          $v1, 0x30($s1)
    ctx->pc = 0x231ac0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 48), GPR_U32(ctx, 3));
label_231ac4:
    // 0x231ac4: 0xaca40004  sw          $a0, 0x4($a1)
    ctx->pc = 0x231ac4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 4));
label_231ac8:
    // 0x231ac8: 0xac400004  sw          $zero, 0x4($v0)
    ctx->pc = 0x231ac8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
label_231acc:
    // 0x231acc: 0x10c0000b  beqz        $a2, . + 4 + (0xB << 2)
label_231ad0:
    if (ctx->pc == 0x231AD0u) {
        ctx->pc = 0x231AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231ACCu;
        // 0x231ad0: 0xac400000  sw          $zero, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x231AD4u;
        goto label_231ad4;
    }
    ctx->pc = 0x231ACCu;
    {
        const bool branch_taken_0x231acc = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x231AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231ACCu;
        // 0x231ad0: 0xac400000  sw          $zero, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x231acc) {
            ctx->pc = 0x231AFCu;
            goto label_231afc;
        }
    }
    ctx->pc = 0x231AD4u;
label_231ad4:
    // 0x231ad4: 0x30e2fffa  andi        $v0, $a3, 0xFFFA
    ctx->pc = 0x231ad4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)65530);
label_231ad8:
    // 0x231ad8: 0x8e230020  lw          $v1, 0x20($s1)
    ctx->pc = 0x231ad8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
label_231adc:
    // 0x231adc: 0xa6020004  sh          $v0, 0x4($s0)
    ctx->pc = 0x231adcu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4), (uint16_t)GPR_U32(ctx, 2));
label_231ae0:
    // 0x231ae0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x231ae0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_231ae4:
    // 0x231ae4: 0x8c62004c  lw          $v0, 0x4C($v1)
    ctx->pc = 0x231ae4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 76)));
label_231ae8:
    // 0x231ae8: 0x84640048  lh          $a0, 0x48($v1)
    ctx->pc = 0x231ae8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 72)));
label_231aec:
    // 0x231aec: 0x40f809  jalr        $v0
label_231af0:
    if (ctx->pc == 0x231AF0u) {
        ctx->pc = 0x231AF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231AECu;
        // 0x231af0: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x231AF4u;
        goto label_231af4;
    }
    ctx->pc = 0x231AECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x231AF4u);
        ctx->pc = 0x231AF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231AECu;
        // 0x231af0: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x231AECu, 0x231AF4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x231AF4u;
label_231af4:
    // 0x231af4: 0x10000006  b           . + 4 + (0x6 << 2)
label_231af8:
    if (ctx->pc == 0x231AF8u) {
        ctx->pc = 0x231AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231AF4u;
        // 0x231af8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x231AFCu;
        goto label_231afc;
    }
    ctx->pc = 0x231AF4u;
    {
        const bool branch_taken_0x231af4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x231AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231AF4u;
        // 0x231af8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x231af4) {
            ctx->pc = 0x231B10u;
            goto label_231b10;
        }
    }
    ctx->pc = 0x231AFCu;
label_231afc:
    // 0x231afc: 0x30e2fffa  andi        $v0, $a3, 0xFFFA
    ctx->pc = 0x231afcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)65530);
label_231b00:
    // 0x231b00: 0xa6020004  sh          $v0, 0x4($s0)
    ctx->pc = 0x231b00u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4), (uint16_t)GPR_U32(ctx, 2));
label_231b04:
    // 0x231b04: 0x10000002  b           . + 4 + (0x2 << 2)
label_231b08:
    if (ctx->pc == 0x231B08u) {
        ctx->pc = 0x231B08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231B04u;
        // 0x231b08: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x231B0Cu;
        goto label_231b0c;
    }
    ctx->pc = 0x231B04u;
    {
        const bool branch_taken_0x231b04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x231B08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231B04u;
        // 0x231b08: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x231b04) {
            ctx->pc = 0x231B10u;
            goto label_231b10;
        }
    }
    ctx->pc = 0x231B0Cu;
label_231b0c:
    // 0x231b0c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x231b0cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_231b10:
    // 0x231b10: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x231b10u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_231b14:
    // 0x231b14: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x231b14u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_231b18:
    // 0x231b18: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x231b18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_231b1c:
    // 0x231b1c: 0x3e00008  jr          $ra
label_231b20:
    if (ctx->pc == 0x231B20u) {
        ctx->pc = 0x231B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231B1Cu;
        // 0x231b20: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x231B24u;
        goto label_231b24;
    }
    ctx->pc = 0x231B1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x231B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231B1Cu;
        // 0x231b20: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x231B1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x231B24u;
label_231b24:
    // 0x231b24: 0x0  nop
    ctx->pc = 0x231b24u;
    // NOP
    ctx->pc = 0x231b28u;
}
