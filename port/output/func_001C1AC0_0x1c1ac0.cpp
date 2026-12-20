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

// Function: func_001C1AC0
// Address: 0x1c1ac0 - 0x1c1ba8
void func_001C1AC0_0x1c1ac0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001C1AC0_0x1c1ac0");
#endif

    switch (ctx->pc) {
        case 0x1c1ac0u: goto label_1c1ac0;
        case 0x1c1ac4u: goto label_1c1ac4;
        case 0x1c1ac8u: goto label_1c1ac8;
        case 0x1c1accu: goto label_1c1acc;
        case 0x1c1ad0u: goto label_1c1ad0;
        case 0x1c1ad4u: goto label_1c1ad4;
        case 0x1c1ad8u: goto label_1c1ad8;
        case 0x1c1adcu: goto label_1c1adc;
        case 0x1c1ae0u: goto label_1c1ae0;
        case 0x1c1ae4u: goto label_1c1ae4;
        case 0x1c1ae8u: goto label_1c1ae8;
        case 0x1c1aecu: goto label_1c1aec;
        case 0x1c1af0u: goto label_1c1af0;
        case 0x1c1af4u: goto label_1c1af4;
        case 0x1c1af8u: goto label_1c1af8;
        case 0x1c1afcu: goto label_1c1afc;
        case 0x1c1b00u: goto label_1c1b00;
        case 0x1c1b04u: goto label_1c1b04;
        case 0x1c1b08u: goto label_1c1b08;
        case 0x1c1b0cu: goto label_1c1b0c;
        case 0x1c1b10u: goto label_1c1b10;
        case 0x1c1b14u: goto label_1c1b14;
        case 0x1c1b18u: goto label_1c1b18;
        case 0x1c1b1cu: goto label_1c1b1c;
        case 0x1c1b20u: goto label_1c1b20;
        case 0x1c1b24u: goto label_1c1b24;
        case 0x1c1b28u: goto label_1c1b28;
        case 0x1c1b2cu: goto label_1c1b2c;
        case 0x1c1b30u: goto label_1c1b30;
        case 0x1c1b34u: goto label_1c1b34;
        case 0x1c1b38u: goto label_1c1b38;
        case 0x1c1b3cu: goto label_1c1b3c;
        case 0x1c1b40u: goto label_1c1b40;
        case 0x1c1b44u: goto label_1c1b44;
        case 0x1c1b48u: goto label_1c1b48;
        case 0x1c1b4cu: goto label_1c1b4c;
        case 0x1c1b50u: goto label_1c1b50;
        case 0x1c1b54u: goto label_1c1b54;
        case 0x1c1b58u: goto label_1c1b58;
        case 0x1c1b5cu: goto label_1c1b5c;
        case 0x1c1b60u: goto label_1c1b60;
        case 0x1c1b64u: goto label_1c1b64;
        case 0x1c1b68u: goto label_1c1b68;
        case 0x1c1b6cu: goto label_1c1b6c;
        case 0x1c1b70u: goto label_1c1b70;
        case 0x1c1b74u: goto label_1c1b74;
        case 0x1c1b78u: goto label_1c1b78;
        case 0x1c1b7cu: goto label_1c1b7c;
        case 0x1c1b80u: goto label_1c1b80;
        case 0x1c1b84u: goto label_1c1b84;
        case 0x1c1b88u: goto label_1c1b88;
        case 0x1c1b8cu: goto label_1c1b8c;
        case 0x1c1b90u: goto label_1c1b90;
        case 0x1c1b94u: goto label_1c1b94;
        case 0x1c1b98u: goto label_1c1b98;
        case 0x1c1b9cu: goto label_1c1b9c;
        case 0x1c1ba0u: goto label_1c1ba0;
        case 0x1c1ba4u: goto label_1c1ba4;
        default: break;
    }

    ctx->pc = 0x1c1ac0u;

label_1c1ac0:
    // 0x1c1ac0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1c1ac0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_1c1ac4:
    // 0x1c1ac4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1c1ac4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_1c1ac8:
    // 0x1c1ac8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x1c1ac8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_1c1acc:
    // 0x1c1acc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1c1accu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1c1ad0:
    // 0x1c1ad0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1c1ad0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_1c1ad4:
    // 0x1c1ad4: 0x8e250060  lw          $a1, 0x60($s1)
    ctx->pc = 0x1c1ad4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 96)));
label_1c1ad8:
    // 0x1c1ad8: 0x30a20007  andi        $v0, $a1, 0x7
    ctx->pc = 0x1c1ad8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)7);
label_1c1adc:
    // 0x1c1adc: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
label_1c1ae0:
    if (ctx->pc == 0x1C1AE0u) {
        ctx->pc = 0x1C1AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1ADCu;
        // 0x1c1ae0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C1AE4u;
        goto label_1c1ae4;
    }
    ctx->pc = 0x1C1ADCu;
    {
        const bool branch_taken_0x1c1adc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C1AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1ADCu;
        // 0x1c1ae0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c1adc) {
            ctx->pc = 0x1C1B14u;
            goto label_1c1b14;
        }
    }
    ctx->pc = 0x1C1AE4u;
label_1c1ae4:
    // 0x1c1ae4: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x1c1ae4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_1c1ae8:
    // 0x1c1ae8: 0x51dc2  srl         $v1, $a1, 23
    ctx->pc = 0x1c1ae8u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 5), 23));
label_1c1aec:
    // 0x1c1aec: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x1c1aecu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_1c1af0:
    // 0x1c1af0: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x1c1af0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_1c1af4:
    // 0x1c1af4: 0x8c42d2ac  lw          $v0, -0x2D54($v0)
    ctx->pc = 0x1c1af4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294955692)));
label_1c1af8:
    // 0x1c1af8: 0x24630008  addiu       $v1, $v1, 0x8
    ctx->pc = 0x1c1af8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
label_1c1afc:
    // 0x1c1afc: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x1c1afcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_1c1b00:
    // 0x1c1b00: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1c1b00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_1c1b04:
    // 0x1c1b04: 0x14450002  bne         $v0, $a1, . + 4 + (0x2 << 2)
label_1c1b08:
    if (ctx->pc == 0x1C1B08u) {
        ctx->pc = 0x1C1B08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1B04u;
        // 0x1c1b08: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C1B0Cu;
        goto label_1c1b0c;
    }
    ctx->pc = 0x1C1B04u;
    {
        const bool branch_taken_0x1c1b04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x1C1B08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1B04u;
        // 0x1c1b08: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c1b04) {
            ctx->pc = 0x1C1B10u;
            goto label_1c1b10;
        }
    }
    ctx->pc = 0x1C1B0Cu;
label_1c1b0c:
    // 0x1c1b0c: 0x8c640008  lw          $a0, 0x8($v1)
    ctx->pc = 0x1c1b0cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_1c1b10:
    // 0x1c1b10: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1c1b10u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1c1b14:
    // 0x1c1b14: 0x52000020  beql        $s0, $zero, . + 4 + (0x20 << 2)
label_1c1b18:
    if (ctx->pc == 0x1C1B18u) {
        ctx->pc = 0x1C1B18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1B14u;
        // 0x1c1b18: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C1B1Cu;
        goto label_1c1b1c;
    }
    ctx->pc = 0x1C1B14u;
    {
        const bool branch_taken_0x1c1b14 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c1b14) {
            ctx->pc = 0x1C1B18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C1B14u;
            // 0x1c1b18: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C1B98u;
            goto label_1c1b98;
        }
    }
    ctx->pc = 0x1C1B1Cu;
label_1c1b1c:
    // 0x1c1b1c: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x1c1b1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_1c1b20:
    // 0x1c1b20: 0x84440060  lh          $a0, 0x60($v0)
    ctx->pc = 0x1c1b20u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 96)));
label_1c1b24:
    // 0x1c1b24: 0x8c420064  lw          $v0, 0x64($v0)
    ctx->pc = 0x1c1b24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 100)));
label_1c1b28:
    // 0x1c1b28: 0x40f809  jalr        $v0
label_1c1b2c:
    if (ctx->pc == 0x1C1B2Cu) {
        ctx->pc = 0x1C1B2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1B28u;
        // 0x1c1b2c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C1B30u;
        goto label_1c1b30;
    }
    ctx->pc = 0x1C1B28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1C1B30u);
        ctx->pc = 0x1C1B2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1B28u;
        // 0x1c1b2c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C1B28u, 0x1C1B30u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1C1B30u;
label_1c1b30:
    // 0x1c1b30: 0x50400019  beql        $v0, $zero, . + 4 + (0x19 << 2)
label_1c1b34:
    if (ctx->pc == 0x1C1B34u) {
        ctx->pc = 0x1C1B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1B30u;
        // 0x1c1b34: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C1B38u;
        goto label_1c1b38;
    }
    ctx->pc = 0x1C1B30u;
    {
        const bool branch_taken_0x1c1b30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c1b30) {
            ctx->pc = 0x1C1B34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C1B30u;
            // 0x1c1b34: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C1B98u;
            goto label_1c1b98;
        }
    }
    ctx->pc = 0x1C1B38u;
label_1c1b38:
    // 0x1c1b38: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x1c1b38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_1c1b3c:
    // 0x1c1b3c: 0x84440060  lh          $a0, 0x60($v0)
    ctx->pc = 0x1c1b3cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 96)));
label_1c1b40:
    // 0x1c1b40: 0x8c420064  lw          $v0, 0x64($v0)
    ctx->pc = 0x1c1b40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 100)));
label_1c1b44:
    // 0x1c1b44: 0x40f809  jalr        $v0
label_1c1b48:
    if (ctx->pc == 0x1C1B48u) {
        ctx->pc = 0x1C1B48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1B44u;
        // 0x1c1b48: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C1B4Cu;
        goto label_1c1b4c;
    }
    ctx->pc = 0x1C1B44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1C1B4Cu);
        ctx->pc = 0x1C1B48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1B44u;
        // 0x1c1b48: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C1B44u, 0x1C1B4Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1C1B4Cu;
label_1c1b4c:
    // 0x1c1b4c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1c1b4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1c1b50:
    // 0x1c1b50: 0xc081a5a  jal         func_206968
label_1c1b54:
    if (ctx->pc == 0x1C1B54u) {
        ctx->pc = 0x1C1B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1B50u;
        // 0x1c1b54: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C1B58u;
        goto label_1c1b58;
    }
    ctx->pc = 0x1C1B50u;
    SET_GPR_U32(ctx, 31, 0x1C1B58u);
    ctx->pc = 0x1C1B54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C1B50u;
    // 0x1c1b54: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x206968u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x206968u, 0x1C1B50u, 0x1C1B58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C1B58u;
label_1c1b58:
    // 0x1c1b58: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x1c1b58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_1c1b5c:
    // 0x1c1b5c: 0x84440060  lh          $a0, 0x60($v0)
    ctx->pc = 0x1c1b5cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 96)));
label_1c1b60:
    // 0x1c1b60: 0x8c420064  lw          $v0, 0x64($v0)
    ctx->pc = 0x1c1b60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 100)));
label_1c1b64:
    // 0x1c1b64: 0x40f809  jalr        $v0
label_1c1b68:
    if (ctx->pc == 0x1C1B68u) {
        ctx->pc = 0x1C1B68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1B64u;
        // 0x1c1b68: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C1B6Cu;
        goto label_1c1b6c;
    }
    ctx->pc = 0x1C1B64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1C1B6Cu);
        ctx->pc = 0x1C1B68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1B64u;
        // 0x1c1b68: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C1B64u, 0x1C1B6Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1C1B6Cu;
label_1c1b6c:
    // 0x1c1b6c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1c1b6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1c1b70:
    // 0x1c1b70: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1c1b70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1c1b74:
    // 0x1c1b74: 0xc081a18  jal         func_206860
label_1c1b78:
    if (ctx->pc == 0x1C1B78u) {
        ctx->pc = 0x1C1B78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1B74u;
        // 0x1c1b78: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C1B7Cu;
        goto label_1c1b7c;
    }
    ctx->pc = 0x1C1B74u;
    SET_GPR_U32(ctx, 31, 0x1C1B7Cu);
    ctx->pc = 0x1C1B78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C1B74u;
    // 0x1c1b78: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x206860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x206860u, 0x1C1B74u, 0x1C1B7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C1B7Cu;
label_1c1b7c:
    // 0x1c1b7c: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_1c1b80:
    if (ctx->pc == 0x1C1B80u) {
        ctx->pc = 0x1C1B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1B7Cu;
        // 0x1c1b80: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C1B84u;
        goto label_1c1b84;
    }
    ctx->pc = 0x1C1B7Cu;
    {
        const bool branch_taken_0x1c1b7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c1b7c) {
            ctx->pc = 0x1C1B80u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C1B7Cu;
            // 0x1c1b80: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C1B98u;
            goto label_1c1b98;
        }
    }
    ctx->pc = 0x1C1B84u;
label_1c1b84:
    // 0x1c1b84: 0x8e0203e4  lw          $v0, 0x3E4($s0)
    ctx->pc = 0x1c1b84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 996)));
label_1c1b88:
    // 0x1c1b88: 0x2403fff7  addiu       $v1, $zero, -0x9
    ctx->pc = 0x1c1b88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967287));
label_1c1b8c:
    // 0x1c1b8c: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x1c1b8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
label_1c1b90:
    // 0x1c1b90: 0xae0203e4  sw          $v0, 0x3E4($s0)
    ctx->pc = 0x1c1b90u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 996), GPR_U32(ctx, 2));
label_1c1b94:
    // 0x1c1b94: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x1c1b94u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_1c1b98:
    // 0x1c1b98: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1c1b98u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_1c1b9c:
    // 0x1c1b9c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1c1b9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1c1ba0:
    // 0x1c1ba0: 0x3e00008  jr          $ra
label_1c1ba4:
    if (ctx->pc == 0x1C1BA4u) {
        ctx->pc = 0x1C1BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1BA0u;
        // 0x1c1ba4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C1BA8u;
        goto label_fallthrough_0x1c1ba0;
    }
    ctx->pc = 0x1C1BA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C1BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1BA0u;
        // 0x1c1ba4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C1BA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1c1ba0:
    ctx->pc = 0x1C1BA8u;
}
