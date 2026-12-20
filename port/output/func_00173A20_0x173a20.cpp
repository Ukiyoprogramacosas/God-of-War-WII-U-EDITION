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

// Function: func_00173A20
// Address: 0x173a20 - 0x173c38
void func_00173A20_0x173a20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00173A20_0x173a20");
#endif

    switch (ctx->pc) {
        case 0x173a68u: goto label_173a68;
        case 0x173a70u: goto label_173a70;
        case 0x173a98u: goto label_173a98;
        case 0x173ab0u: goto label_173ab0;
        case 0x173b00u: goto label_173b00;
        case 0x173b18u: goto label_173b18;
        case 0x173b70u: goto label_173b70;
        case 0x173b84u: goto label_173b84;
        case 0x173bd0u: goto label_173bd0;
        case 0x173be4u: goto label_173be4;
        case 0x173c14u: goto label_173c14;
        default: break;
    }

    ctx->pc = 0x173a20u;

    // 0x173a20: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x173a20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x173a24: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x173a24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x173a28: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x173a28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x173a2c: 0x2442e470  addiu       $v0, $v0, -0x1B90
    ctx->pc = 0x173a2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960240));
    // 0x173a30: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x173a30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x173a34: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x173a34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x173a38: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x173a38u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x173a3c: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x173a3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x173a40: 0x2630005c  addiu       $s0, $s1, 0x5C
    ctx->pc = 0x173a40u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 92));
    // 0x173a44: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x173a44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x173a48: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x173a48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x173a4c: 0xae220020  sw          $v0, 0x20($s1)
    ctx->pc = 0x173a4cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 2));
    // 0x173a50: 0x8e23005c  lw          $v1, 0x5C($s1)
    ctx->pc = 0x173a50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 92)));
    // 0x173a54: 0x10700009  beq         $v1, $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x173A54u;
    {
        const bool branch_taken_0x173a54 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 16));
        ctx->pc = 0x173A58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173A54u;
        // 0x173a58: 0xa0a02d  daddu       $s4, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x173a54) {
            ctx->pc = 0x173A7Cu;
            goto label_173a7c;
        }
    }
    ctx->pc = 0x173A5Cu;
    // 0x173a5c: 0x8e22005c  lw          $v0, 0x5C($s1)
    ctx->pc = 0x173a5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 92)));
    // 0x173a60: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x173a60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x173a64: 0x0  nop
    ctx->pc = 0x173a64u;
    // NOP
label_173a68:
    // 0x173a68: 0xc05cfa4  jal         func_173E90
    ctx->pc = 0x173A68u;
    SET_GPR_U32(ctx, 31, 0x173A70u);
    ctx->pc = 0x173A6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x173A68u;
    // 0x173a6c: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x173E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x173E90u, 0x173A68u, 0x173A70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x173A70u;
label_173a70:
    // 0x173a70: 0x8e22005c  lw          $v0, 0x5C($s1)
    ctx->pc = 0x173a70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 92)));
    // 0x173a74: 0x1450fffc  bne         $v0, $s0, . + 4 + (-0x4 << 2)
    ctx->pc = 0x173A74u;
    {
        const bool branch_taken_0x173a74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x173A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173A74u;
        // 0x173a78: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x173a74) {
            ctx->pc = 0x173A68u;
            if (runtime->eeCheckpointDue(5u)) {
                return;
            }
            goto label_173a68;
        }
    }
    ctx->pc = 0x173A7Cu;
label_173a7c:
    // 0x173a7c: 0x8e23004c  lw          $v1, 0x4C($s1)
    ctx->pc = 0x173a7cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 76)));
    // 0x173a80: 0x2630004c  addiu       $s0, $s1, 0x4C
    ctx->pc = 0x173a80u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 76));
    // 0x173a84: 0xafb00000  sw          $s0, 0x0($sp)
    ctx->pc = 0x173a84u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
    // 0x173a88: 0x2462fffc  addiu       $v0, $v1, -0x4
    ctx->pc = 0x173a88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967292));
    // 0x173a8c: 0x3100a  movz        $v0, $zero, $v1
    ctx->pc = 0x173a8cu;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
    // 0x173a90: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x173A90u;
    {
        const bool branch_taken_0x173a90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x173A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173A90u;
        // 0x173a94: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x173a90) {
            ctx->pc = 0x173AB0u;
            goto label_173ab0;
        }
    }
    ctx->pc = 0x173A98u;
label_173a98:
    // 0x173a98: 0x2462fffc  addiu       $v0, $v1, -0x4
    ctx->pc = 0x173a98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967292));
    // 0x173a9c: 0x3100a  movz        $v0, $zero, $v1
    ctx->pc = 0x173a9cu;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
    // 0x173aa0: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x173AA0u;
    {
        const bool branch_taken_0x173aa0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x173AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173AA0u;
        // 0x173aa4: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x173aa0) {
            ctx->pc = 0x173AB0u;
            goto label_173ab0;
        }
    }
    ctx->pc = 0x173AA8u;
    // 0x173aa8: 0xc05cc06  jal         func_173018
    ctx->pc = 0x173AA8u;
    SET_GPR_U32(ctx, 31, 0x173AB0u);
    ctx->pc = 0x173AACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x173AA8u;
    // 0x173aac: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x173018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x173018u, 0x173AA8u, 0x173AB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x173AB0u;
label_173ab0:
    // 0x173ab0: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x173ab0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x173ab4: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x173AB4u;
    {
        const bool branch_taken_0x173ab4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x173AB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173AB4u;
        // 0x173ab8: 0x8fa30000  lw          $v1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x173ab4) {
            ctx->pc = 0x173ACCu;
            goto label_173acc;
        }
    }
    ctx->pc = 0x173ABCu;
    // 0x173abc: 0x24820004  addiu       $v0, $a0, 0x4
    ctx->pc = 0x173abcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x173ac0: 0x431026  xor         $v0, $v0, $v1
    ctx->pc = 0x173ac0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 3));
    // 0x173ac4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x173AC4u;
    {
        const bool branch_taken_0x173ac4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x173AC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173AC4u;
        // 0x173ac8: 0x2102b  sltu        $v0, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x173ac4) {
            ctx->pc = 0x173AD0u;
            goto label_173ad0;
        }
    }
    ctx->pc = 0x173ACCu;
label_173acc:
    // 0x173acc: 0x3102b  sltu        $v0, $zero, $v1
    ctx->pc = 0x173accu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
label_173ad0:
    // 0x173ad0: 0x5440fff1  bnel        $v0, $zero, . + 4 + (-0xF << 2)
    ctx->pc = 0x173AD0u;
    {
        const bool branch_taken_0x173ad0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x173ad0) {
            ctx->pc = 0x173AD4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x173AD0u;
            // 0x173ad4: 0x8c830004  lw          $v1, 0x4($a0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x173A98u;
            if (runtime->eeCheckpointDue(16u)) {
                return;
            }
            goto label_173a98;
        }
    }
    ctx->pc = 0x173AD8u;
    // 0x173ad8: 0xae30004c  sw          $s0, 0x4C($s1)
    ctx->pc = 0x173ad8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 76), GPR_U32(ctx, 16));
    // 0x173adc: 0x26320054  addiu       $s2, $s1, 0x54
    ctx->pc = 0x173adcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 84));
    // 0x173ae0: 0xae100004  sw          $s0, 0x4($s0)
    ctx->pc = 0x173ae0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 16));
    // 0x173ae4: 0xafb20010  sw          $s2, 0x10($sp)
    ctx->pc = 0x173ae4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 18));
    // 0x173ae8: 0x8e230054  lw          $v1, 0x54($s1)
    ctx->pc = 0x173ae8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 84)));
    // 0x173aec: 0x2462fffc  addiu       $v0, $v1, -0x4
    ctx->pc = 0x173aecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967292));
    // 0x173af0: 0x3100a  movz        $v0, $zero, $v1
    ctx->pc = 0x173af0u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
    // 0x173af4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x173AF4u;
    {
        const bool branch_taken_0x173af4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x173AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173AF4u;
        // 0x173af8: 0xafa20014  sw          $v0, 0x14($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x173af4) {
            ctx->pc = 0x173B18u;
            goto label_173b18;
        }
    }
    ctx->pc = 0x173AFCu;
    // 0x173afc: 0x0  nop
    ctx->pc = 0x173afcu;
    // NOP
label_173b00:
    // 0x173b00: 0x2462fffc  addiu       $v0, $v1, -0x4
    ctx->pc = 0x173b00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967292));
    // 0x173b04: 0x3100a  movz        $v0, $zero, $v1
    ctx->pc = 0x173b04u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
    // 0x173b08: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x173B08u;
    {
        const bool branch_taken_0x173b08 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x173B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173B08u;
        // 0x173b0c: 0xafa20014  sw          $v0, 0x14($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x173b08) {
            ctx->pc = 0x173B18u;
            goto label_173b18;
        }
    }
    ctx->pc = 0x173B10u;
    // 0x173b10: 0xc05ccc6  jal         func_173318
    ctx->pc = 0x173B10u;
    SET_GPR_U32(ctx, 31, 0x173B18u);
    ctx->pc = 0x173B14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x173B10u;
    // 0x173b14: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x173318u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x173318u, 0x173B10u, 0x173B18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x173B18u;
label_173b18:
    // 0x173b18: 0x8fa40014  lw          $a0, 0x14($sp)
    ctx->pc = 0x173b18u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x173b1c: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x173B1Cu;
    {
        const bool branch_taken_0x173b1c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x173B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173B1Cu;
        // 0x173b20: 0x8fa30010  lw          $v1, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x173b1c) {
            ctx->pc = 0x173B34u;
            goto label_173b34;
        }
    }
    ctx->pc = 0x173B24u;
    // 0x173b24: 0x24820004  addiu       $v0, $a0, 0x4
    ctx->pc = 0x173b24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x173b28: 0x431026  xor         $v0, $v0, $v1
    ctx->pc = 0x173b28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 3));
    // 0x173b2c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x173B2Cu;
    {
        const bool branch_taken_0x173b2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x173B30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173B2Cu;
        // 0x173b30: 0x2102b  sltu        $v0, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x173b2c) {
            ctx->pc = 0x173B38u;
            goto label_173b38;
        }
    }
    ctx->pc = 0x173B34u;
label_173b34:
    // 0x173b34: 0x3102b  sltu        $v0, $zero, $v1
    ctx->pc = 0x173b34u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
label_173b38:
    // 0x173b38: 0x5440fff1  bnel        $v0, $zero, . + 4 + (-0xF << 2)
    ctx->pc = 0x173B38u;
    {
        const bool branch_taken_0x173b38 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x173b38) {
            ctx->pc = 0x173B3Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x173B38u;
            // 0x173b3c: 0x8c830004  lw          $v1, 0x4($a0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x173B00u;
            if (runtime->eeCheckpointDue(16u)) {
                return;
            }
            goto label_173b00;
        }
    }
    ctx->pc = 0x173B40u;
    // 0x173b40: 0xae320054  sw          $s2, 0x54($s1)
    ctx->pc = 0x173b40u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 84), GPR_U32(ctx, 18));
    // 0x173b44: 0x2630005c  addiu       $s0, $s1, 0x5C
    ctx->pc = 0x173b44u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 92));
    // 0x173b48: 0xae520004  sw          $s2, 0x4($s2)
    ctx->pc = 0x173b48u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 18));
    // 0x173b4c: 0x27b30020  addiu       $s3, $sp, 0x20
    ctx->pc = 0x173b4cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x173b50: 0xafb00020  sw          $s0, 0x20($sp)
    ctx->pc = 0x173b50u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 16));
    // 0x173b54: 0x8e22005c  lw          $v0, 0x5C($s1)
    ctx->pc = 0x173b54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 92)));
    // 0x173b58: 0xae620004  sw          $v0, 0x4($s3)
    ctx->pc = 0x173b58u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 2));
    // 0x173b5c: 0x8fa20024  lw          $v0, 0x24($sp)
    ctx->pc = 0x173b5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x173b60: 0x5050000d  beql        $v0, $s0, . + 4 + (0xD << 2)
    ctx->pc = 0x173B60u;
    {
        const bool branch_taken_0x173b60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        if (branch_taken_0x173b60) {
            ctx->pc = 0x173B64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x173B60u;
            // 0x173b64: 0xae100004  sw          $s0, 0x4($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x173B98u;
            goto label_173b98;
        }
    }
    ctx->pc = 0x173B68u;
    // 0x173b68: 0x8fa50024  lw          $a1, 0x24($sp)
    ctx->pc = 0x173b68u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x173b6c: 0x0  nop
    ctx->pc = 0x173b6cu;
    // NOP
label_173b70:
    // 0x173b70: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x173b70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x173b74: 0x8c447910  lw          $a0, 0x7910($v0)
    ctx->pc = 0x173b74u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x2C7910u));
    // 0x173b78: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x173b78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x173b7c: 0xc04f6c6  jal         func_13DB18
    ctx->pc = 0x173B7Cu;
    SET_GPR_U32(ctx, 31, 0x173B84u);
    ctx->pc = 0x173B80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x173B7Cu;
    // 0x173b80: 0xae620004  sw          $v0, 0x4($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB18u, 0x173B7Cu, 0x173B84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x173B84u;
label_173b84:
    // 0x173b84: 0x8fa30024  lw          $v1, 0x24($sp)
    ctx->pc = 0x173b84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x173b88: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x173b88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x173b8c: 0x1462fff8  bne         $v1, $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x173B8Cu;
    {
        const bool branch_taken_0x173b8c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x173B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173B8Cu;
        // 0x173b90: 0x8fa50024  lw          $a1, 0x24($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x173b8c) {
            ctx->pc = 0x173B70u;
            if (runtime->eeCheckpointDue(9u)) {
                return;
            }
            goto label_173b70;
        }
    }
    ctx->pc = 0x173B94u;
    // 0x173b94: 0xae100004  sw          $s0, 0x4($s0)
    ctx->pc = 0x173b94u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 16));
label_173b98:
    // 0x173b98: 0x27b20030  addiu       $s2, $sp, 0x30
    ctx->pc = 0x173b98u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x173b9c: 0xae100000  sw          $s0, 0x0($s0)
    ctx->pc = 0x173b9cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 16));
    // 0x173ba0: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x173ba0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x173ba4: 0x2442fc10  addiu       $v0, $v0, -0x3F0
    ctx->pc = 0x173ba4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966288));
    // 0x173ba8: 0x2630003c  addiu       $s0, $s1, 0x3C
    ctx->pc = 0x173ba8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 60));
    // 0x173bac: 0x8e23003c  lw          $v1, 0x3C($s1)
    ctx->pc = 0x173bacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 60)));
    // 0x173bb0: 0xae220020  sw          $v0, 0x20($s1)
    ctx->pc = 0x173bb0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 2));
    // 0x173bb4: 0xae430004  sw          $v1, 0x4($s2)
    ctx->pc = 0x173bb4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 3));
    // 0x173bb8: 0xafb00030  sw          $s0, 0x30($sp)
    ctx->pc = 0x173bb8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 16));
    // 0x173bbc: 0x8fa20034  lw          $v0, 0x34($sp)
    ctx->pc = 0x173bbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x173bc0: 0x1050000d  beq         $v0, $s0, . + 4 + (0xD << 2)
    ctx->pc = 0x173BC0u;
    {
        const bool branch_taken_0x173bc0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        ctx->pc = 0x173BC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173BC0u;
        // 0x173bc4: 0x3c02002c  lui         $v0, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x173bc0) {
            ctx->pc = 0x173BF8u;
            goto label_173bf8;
        }
    }
    ctx->pc = 0x173BC8u;
    // 0x173bc8: 0x8fa50034  lw          $a1, 0x34($sp)
    ctx->pc = 0x173bc8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x173bcc: 0x0  nop
    ctx->pc = 0x173bccu;
    // NOP
label_173bd0:
    // 0x173bd0: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x173bd0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x173bd4: 0x8c447910  lw          $a0, 0x7910($v0)
    ctx->pc = 0x173bd4u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x2C7910u));
    // 0x173bd8: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x173bd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x173bdc: 0xc04f6c6  jal         func_13DB18
    ctx->pc = 0x173BDCu;
    SET_GPR_U32(ctx, 31, 0x173BE4u);
    ctx->pc = 0x173BE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x173BDCu;
    // 0x173be0: 0xae420004  sw          $v0, 0x4($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB18u, 0x173BDCu, 0x173BE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x173BE4u;
label_173be4:
    // 0x173be4: 0x8fa30034  lw          $v1, 0x34($sp)
    ctx->pc = 0x173be4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x173be8: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x173be8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x173bec: 0x1462fff8  bne         $v1, $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x173BECu;
    {
        const bool branch_taken_0x173bec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x173BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173BECu;
        // 0x173bf0: 0x8fa50034  lw          $a1, 0x34($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x173bec) {
            ctx->pc = 0x173BD0u;
            if (runtime->eeCheckpointDue(9u)) {
                return;
            }
            goto label_173bd0;
        }
    }
    ctx->pc = 0x173BF4u;
    // 0x173bf4: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x173bf4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
label_173bf8:
    // 0x173bf8: 0xae100004  sw          $s0, 0x4($s0)
    ctx->pc = 0x173bf8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 16));
    // 0x173bfc: 0x24420978  addiu       $v0, $v0, 0x978
    ctx->pc = 0x173bfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2424));
    // 0x173c00: 0xae100000  sw          $s0, 0x0($s0)
    ctx->pc = 0x173c00u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 16));
    // 0x173c04: 0xae220020  sw          $v0, 0x20($s1)
    ctx->pc = 0x173c04u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 2));
    // 0x173c08: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x173c08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x173c0c: 0xc08e218  jal         func_238860
    ctx->pc = 0x173C0Cu;
    SET_GPR_U32(ctx, 31, 0x173C14u);
    ctx->pc = 0x173C10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x173C0Cu;
    // 0x173c10: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x238860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x238860u, 0x173C0Cu, 0x173C14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x173C14u;
label_173c14:
    // 0x173c14: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x173c14u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x173c18: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x173c18u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x173c1c: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x173c1cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x173c20: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x173c20u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x173c24: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x173c24u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x173c28: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x173c28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x173c2c: 0x3e00008  jr          $ra
    ctx->pc = 0x173C2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x173C30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173C2Cu;
        // 0x173c30: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x173C2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x173C34u;
    // 0x173c34: 0x0  nop
    ctx->pc = 0x173c34u;
    // NOP
    ctx->pc = 0x173c38u;
}
