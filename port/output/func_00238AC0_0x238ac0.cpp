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

// Function: func_00238AC0
// Address: 0x238ac0 - 0x238ca0
void func_00238AC0_0x238ac0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00238AC0_0x238ac0");
#endif

    switch (ctx->pc) {
        case 0x238ac0u: goto label_238ac0;
        case 0x238ac4u: goto label_238ac4;
        case 0x238ac8u: goto label_238ac8;
        case 0x238accu: goto label_238acc;
        case 0x238ad0u: goto label_238ad0;
        case 0x238ad4u: goto label_238ad4;
        case 0x238ad8u: goto label_238ad8;
        case 0x238adcu: goto label_238adc;
        case 0x238ae0u: goto label_238ae0;
        case 0x238ae4u: goto label_238ae4;
        case 0x238ae8u: goto label_238ae8;
        case 0x238aecu: goto label_238aec;
        case 0x238af0u: goto label_238af0;
        case 0x238af4u: goto label_238af4;
        case 0x238af8u: goto label_238af8;
        case 0x238afcu: goto label_238afc;
        case 0x238b00u: goto label_238b00;
        case 0x238b04u: goto label_238b04;
        case 0x238b08u: goto label_238b08;
        case 0x238b0cu: goto label_238b0c;
        case 0x238b10u: goto label_238b10;
        case 0x238b14u: goto label_238b14;
        case 0x238b18u: goto label_238b18;
        case 0x238b1cu: goto label_238b1c;
        case 0x238b20u: goto label_238b20;
        case 0x238b24u: goto label_238b24;
        case 0x238b28u: goto label_238b28;
        case 0x238b2cu: goto label_238b2c;
        case 0x238b30u: goto label_238b30;
        case 0x238b34u: goto label_238b34;
        case 0x238b38u: goto label_238b38;
        case 0x238b3cu: goto label_238b3c;
        case 0x238b40u: goto label_238b40;
        case 0x238b44u: goto label_238b44;
        case 0x238b48u: goto label_238b48;
        case 0x238b4cu: goto label_238b4c;
        case 0x238b50u: goto label_238b50;
        case 0x238b54u: goto label_238b54;
        case 0x238b58u: goto label_238b58;
        case 0x238b5cu: goto label_238b5c;
        case 0x238b60u: goto label_238b60;
        case 0x238b64u: goto label_238b64;
        case 0x238b68u: goto label_238b68;
        case 0x238b6cu: goto label_238b6c;
        case 0x238b70u: goto label_238b70;
        case 0x238b74u: goto label_238b74;
        case 0x238b78u: goto label_238b78;
        case 0x238b7cu: goto label_238b7c;
        case 0x238b80u: goto label_238b80;
        case 0x238b84u: goto label_238b84;
        case 0x238b88u: goto label_238b88;
        case 0x238b8cu: goto label_238b8c;
        case 0x238b90u: goto label_238b90;
        case 0x238b94u: goto label_238b94;
        case 0x238b98u: goto label_238b98;
        case 0x238b9cu: goto label_238b9c;
        case 0x238ba0u: goto label_238ba0;
        case 0x238ba4u: goto label_238ba4;
        case 0x238ba8u: goto label_238ba8;
        case 0x238bacu: goto label_238bac;
        case 0x238bb0u: goto label_238bb0;
        case 0x238bb4u: goto label_238bb4;
        case 0x238bb8u: goto label_238bb8;
        case 0x238bbcu: goto label_238bbc;
        case 0x238bc0u: goto label_238bc0;
        case 0x238bc4u: goto label_238bc4;
        case 0x238bc8u: goto label_238bc8;
        case 0x238bccu: goto label_238bcc;
        case 0x238bd0u: goto label_238bd0;
        case 0x238bd4u: goto label_238bd4;
        case 0x238bd8u: goto label_238bd8;
        case 0x238bdcu: goto label_238bdc;
        case 0x238be0u: goto label_238be0;
        case 0x238be4u: goto label_238be4;
        case 0x238be8u: goto label_238be8;
        case 0x238becu: goto label_238bec;
        case 0x238bf0u: goto label_238bf0;
        case 0x238bf4u: goto label_238bf4;
        case 0x238bf8u: goto label_238bf8;
        case 0x238bfcu: goto label_238bfc;
        case 0x238c00u: goto label_238c00;
        case 0x238c04u: goto label_238c04;
        case 0x238c08u: goto label_238c08;
        case 0x238c0cu: goto label_238c0c;
        case 0x238c10u: goto label_238c10;
        case 0x238c14u: goto label_238c14;
        case 0x238c18u: goto label_238c18;
        case 0x238c1cu: goto label_238c1c;
        case 0x238c20u: goto label_238c20;
        case 0x238c24u: goto label_238c24;
        case 0x238c28u: goto label_238c28;
        case 0x238c2cu: goto label_238c2c;
        case 0x238c30u: goto label_238c30;
        case 0x238c34u: goto label_238c34;
        case 0x238c38u: goto label_238c38;
        case 0x238c3cu: goto label_238c3c;
        case 0x238c40u: goto label_238c40;
        case 0x238c44u: goto label_238c44;
        case 0x238c48u: goto label_238c48;
        case 0x238c4cu: goto label_238c4c;
        case 0x238c50u: goto label_238c50;
        case 0x238c54u: goto label_238c54;
        case 0x238c58u: goto label_238c58;
        case 0x238c5cu: goto label_238c5c;
        case 0x238c60u: goto label_238c60;
        case 0x238c64u: goto label_238c64;
        case 0x238c68u: goto label_238c68;
        case 0x238c6cu: goto label_238c6c;
        case 0x238c70u: goto label_238c70;
        case 0x238c74u: goto label_238c74;
        case 0x238c78u: goto label_238c78;
        case 0x238c7cu: goto label_238c7c;
        case 0x238c80u: goto label_238c80;
        case 0x238c84u: goto label_238c84;
        case 0x238c88u: goto label_238c88;
        case 0x238c8cu: goto label_238c8c;
        case 0x238c90u: goto label_238c90;
        case 0x238c94u: goto label_238c94;
        case 0x238c98u: goto label_238c98;
        case 0x238c9cu: goto label_238c9c;
        default: break;
    }

    ctx->pc = 0x238ac0u;

label_238ac0:
    // 0x238ac0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x238ac0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_238ac4:
    // 0x238ac4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x238ac4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_238ac8:
    // 0x238ac8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x238ac8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_238acc:
    // 0x238acc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x238accu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_238ad0:
    // 0x238ad0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x238ad0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_238ad4:
    // 0x238ad4: 0x8e300024  lw          $s0, 0x24($s1)
    ctx->pc = 0x238ad4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
label_238ad8:
    // 0x238ad8: 0x5200000d  beql        $s0, $zero, . + 4 + (0xD << 2)
label_238adc:
    if (ctx->pc == 0x238ADCu) {
        ctx->pc = 0x238ADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238AD8u;
        // 0x238adc: 0xae200034  sw          $zero, 0x34($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 52), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x238AE0u;
        goto label_238ae0;
    }
    ctx->pc = 0x238AD8u;
    {
        const bool branch_taken_0x238ad8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x238ad8) {
            ctx->pc = 0x238ADCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x238AD8u;
            // 0x238adc: 0xae200034  sw          $zero, 0x34($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 52), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x238B10u;
            goto label_238b10;
        }
    }
    ctx->pc = 0x238AE0u;
label_238ae0:
    // 0x238ae0: 0x2604fff8  addiu       $a0, $s0, -0x8
    ctx->pc = 0x238ae0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967288));
label_238ae4:
    // 0x238ae4: 0x0  nop
    ctx->pc = 0x238ae4u;
    // NOP
label_238ae8:
    // 0x238ae8: 0x10200a  movz        $a0, $zero, $s0
    ctx->pc = 0x238ae8u;
    if (GPR_U64(ctx, 16) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 0));
label_238aec:
    // 0x238aec: 0x8c820020  lw          $v0, 0x20($a0)
    ctx->pc = 0x238aecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
label_238af0:
    // 0x238af0: 0x84430068  lh          $v1, 0x68($v0)
    ctx->pc = 0x238af0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 104)));
label_238af4:
    // 0x238af4: 0x8c42006c  lw          $v0, 0x6C($v0)
    ctx->pc = 0x238af4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 108)));
label_238af8:
    // 0x238af8: 0x40f809  jalr        $v0
label_238afc:
    if (ctx->pc == 0x238AFCu) {
        ctx->pc = 0x238AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238AF8u;
        // 0x238afc: 0x832021  addu        $a0, $a0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x238B00u;
        goto label_238b00;
    }
    ctx->pc = 0x238AF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x238B00u);
        ctx->pc = 0x238AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238AF8u;
        // 0x238afc: 0x832021  addu        $a0, $a0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x238AF8u, 0x238B00u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x238B00u;
label_238b00:
    // 0x238b00: 0x8e100000  lw          $s0, 0x0($s0)
    ctx->pc = 0x238b00u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_238b04:
    // 0x238b04: 0x5600fff8  bnel        $s0, $zero, . + 4 + (-0x8 << 2)
label_238b08:
    if (ctx->pc == 0x238B08u) {
        ctx->pc = 0x238B08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238B04u;
        // 0x238b08: 0x2604fff8  addiu       $a0, $s0, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967288));
        ctx->in_delay_slot = false;
        ctx->pc = 0x238B0Cu;
        goto label_238b0c;
    }
    ctx->pc = 0x238B04u;
    {
        const bool branch_taken_0x238b04 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x238b04) {
            ctx->pc = 0x238B08u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x238B04u;
            // 0x238b08: 0x2604fff8  addiu       $a0, $s0, -0x8 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967288));
            ctx->in_delay_slot = false;
            ctx->pc = 0x238AE8u;
            if (runtime->eeCheckpointDue(9u)) {
                return;
            }
            goto label_238ae8;
        }
    }
    ctx->pc = 0x238B0Cu;
label_238b0c:
    // 0x238b0c: 0xae200034  sw          $zero, 0x34($s1)
    ctx->pc = 0x238b0cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 52), GPR_U32(ctx, 0));
label_238b10:
    // 0x238b10: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x238b10u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_238b14:
    // 0x238b14: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x238b14u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_238b18:
    // 0x238b18: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x238b18u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_238b1c:
    // 0x238b1c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x238b1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_238b20:
    // 0x238b20: 0xac40ec50  sw          $zero, -0x13B0($v0)
    ctx->pc = 0x238b20u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4294962256), GPR_U32(ctx, 0));
label_238b24:
    // 0x238b24: 0x3e00008  jr          $ra
label_238b28:
    if (ctx->pc == 0x238B28u) {
        ctx->pc = 0x238B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238B24u;
        // 0x238b28: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x238B2Cu;
        goto label_238b2c;
    }
    ctx->pc = 0x238B24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x238B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238B24u;
        // 0x238b28: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x238B24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x238B2Cu;
label_238b2c:
    // 0x238b2c: 0x0  nop
    ctx->pc = 0x238b2cu;
    // NOP
label_238b30:
    // 0x238b30: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x238b30u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_238b34:
    // 0x238b34: 0x0  nop
    ctx->pc = 0x238b34u;
    // NOP
label_238b38:
    // 0x238b38: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x238b38u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
label_238b3c:
    // 0x238b3c: 0x0  nop
    ctx->pc = 0x238b3cu;
    // NOP
label_238b40:
    // 0x238b40: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x238b40u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_238b44:
    // 0x238b44: 0x0  nop
    ctx->pc = 0x238b44u;
    // NOP
label_238b48:
    // 0x238b48: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x238b48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_238b4c:
    // 0x238b4c: 0x0  nop
    ctx->pc = 0x238b4cu;
    // NOP
label_238b50:
    // 0x238b50: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x238b50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_238b54:
    // 0x238b54: 0x0  nop
    ctx->pc = 0x238b54u;
    // NOP
label_238b58:
    // 0x238b58: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x238b58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_238b5c:
    // 0x238b5c: 0x0  nop
    ctx->pc = 0x238b5cu;
    // NOP
label_238b60:
    // 0x238b60: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x238b60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_238b64:
    // 0x238b64: 0x0  nop
    ctx->pc = 0x238b64u;
    // NOP
label_238b68:
    // 0x238b68: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x238b68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_238b6c:
    // 0x238b6c: 0x0  nop
    ctx->pc = 0x238b6cu;
    // NOP
label_238b70:
    // 0x238b70: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x238b70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_238b74:
    // 0x238b74: 0x0  nop
    ctx->pc = 0x238b74u;
    // NOP
label_238b78:
    // 0x238b78: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x238b78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_238b7c:
    // 0x238b7c: 0x0  nop
    ctx->pc = 0x238b7cu;
    // NOP
label_238b80:
    // 0x238b80: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x238b80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_238b84:
    // 0x238b84: 0x0  nop
    ctx->pc = 0x238b84u;
    // NOP
label_238b88:
    // 0x238b88: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x238b88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_238b8c:
    // 0x238b8c: 0x0  nop
    ctx->pc = 0x238b8cu;
    // NOP
label_238b90:
    // 0x238b90: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x238b90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_238b94:
    // 0x238b94: 0x0  nop
    ctx->pc = 0x238b94u;
    // NOP
label_238b98:
    // 0x238b98: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x238b98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_238b9c:
    // 0x238b9c: 0x0  nop
    ctx->pc = 0x238b9cu;
    // NOP
label_238ba0:
    // 0x238ba0: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x238ba0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_238ba4:
    // 0x238ba4: 0x0  nop
    ctx->pc = 0x238ba4u;
    // NOP
label_238ba8:
    // 0x238ba8: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x238ba8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_238bac:
    // 0x238bac: 0x0  nop
    ctx->pc = 0x238bacu;
    // NOP
label_238bb0:
    // 0x238bb0: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x238bb0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_238bb4:
    // 0x238bb4: 0x0  nop
    ctx->pc = 0x238bb4u;
    // NOP
label_238bb8:
    // 0x238bb8: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x238bb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_238bbc:
    // 0x238bbc: 0x0  nop
    ctx->pc = 0x238bbcu;
    // NOP
label_238bc0:
    // 0x238bc0: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x238bc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_238bc4:
    // 0x238bc4: 0x0  nop
    ctx->pc = 0x238bc4u;
    // NOP
label_238bc8:
    // 0x238bc8: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x238bc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_238bcc:
    // 0x238bcc: 0x0  nop
    ctx->pc = 0x238bccu;
    // NOP
label_238bd0:
    // 0x238bd0: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x238bd0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_238bd4:
    // 0x238bd4: 0x0  nop
    ctx->pc = 0x238bd4u;
    // NOP
label_238bd8:
    // 0x238bd8: 0x8c420004  lw          $v0, 0x4($v0)
    ctx->pc = 0x238bd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_238bdc:
    // 0x238bdc: 0x0  nop
    ctx->pc = 0x238bdcu;
    // NOP
label_238be0:
    // 0x238be0: 0x8c42006c  lw          $v0, 0x6C($v0)
    ctx->pc = 0x238be0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 108)));
label_238be4:
    // 0x238be4: 0x0  nop
    ctx->pc = 0x238be4u;
    // NOP
label_238be8:
    // 0x238be8: 0x8c420010  lw          $v0, 0x10($v0)
    ctx->pc = 0x238be8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
label_238bec:
    // 0x238bec: 0x0  nop
    ctx->pc = 0x238becu;
    // NOP
label_238bf0:
    // 0x238bf0: 0x8c420018  lw          $v0, 0x18($v0)
    ctx->pc = 0x238bf0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_238bf4:
    // 0x238bf4: 0x0  nop
    ctx->pc = 0x238bf4u;
    // NOP
label_238bf8:
    // 0x238bf8: 0x8c42003c  lw          $v0, 0x3C($v0)
    ctx->pc = 0x238bf8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
label_238bfc:
    // 0x238bfc: 0x0  nop
    ctx->pc = 0x238bfcu;
    // NOP
label_238c00:
    // 0x238c00: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x238c00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_238c04:
    // 0x238c04: 0x0  nop
    ctx->pc = 0x238c04u;
    // NOP
label_238c08:
    // 0x238c08: 0x8c420024  lw          $v0, 0x24($v0)
    ctx->pc = 0x238c08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
label_238c0c:
    // 0x238c0c: 0x0  nop
    ctx->pc = 0x238c0cu;
    // NOP
label_238c10:
    // 0x238c10: 0x8c42001c  lw          $v0, 0x1C($v0)
    ctx->pc = 0x238c10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
label_238c14:
    // 0x238c14: 0x0  nop
    ctx->pc = 0x238c14u;
    // NOP
label_238c18:
    // 0x238c18: 0x8c420020  lw          $v0, 0x20($v0)
    ctx->pc = 0x238c18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 32)));
label_238c1c:
    // 0x238c1c: 0x0  nop
    ctx->pc = 0x238c1cu;
    // NOP
label_238c20:
    // 0x238c20: 0x8c420044  lw          $v0, 0x44($v0)
    ctx->pc = 0x238c20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 68)));
label_238c24:
    // 0x238c24: 0x0  nop
    ctx->pc = 0x238c24u;
    // NOP
label_238c28:
    // 0x238c28: 0x8c420050  lw          $v0, 0x50($v0)
    ctx->pc = 0x238c28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 80)));
label_238c2c:
    // 0x238c2c: 0x0  nop
    ctx->pc = 0x238c2cu;
    // NOP
label_238c30:
    // 0x238c30: 0x8c420054  lw          $v0, 0x54($v0)
    ctx->pc = 0x238c30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 84)));
label_238c34:
    // 0x238c34: 0x0  nop
    ctx->pc = 0x238c34u;
    // NOP
label_238c38:
    // 0x238c38: 0x8c420034  lw          $v0, 0x34($v0)
    ctx->pc = 0x238c38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_238c3c:
    // 0x238c3c: 0x0  nop
    ctx->pc = 0x238c3cu;
    // NOP
label_238c40:
    // 0x238c40: 0x8c420008  lw          $v0, 0x8($v0)
    ctx->pc = 0x238c40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_238c44:
    // 0x238c44: 0x0  nop
    ctx->pc = 0x238c44u;
    // NOP
label_238c48:
    // 0x238c48: 0x8c420030  lw          $v0, 0x30($v0)
    ctx->pc = 0x238c48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 48)));
label_238c4c:
    // 0x238c4c: 0x0  nop
    ctx->pc = 0x238c4cu;
    // NOP
label_238c50:
    // 0x238c50: 0x8c420038  lw          $v0, 0x38($v0)
    ctx->pc = 0x238c50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 56)));
label_238c54:
    // 0x238c54: 0x0  nop
    ctx->pc = 0x238c54u;
    // NOP
label_238c58:
    // 0x238c58: 0x8c420074  lw          $v0, 0x74($v0)
    ctx->pc = 0x238c58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 116)));
label_238c5c:
    // 0x238c5c: 0x0  nop
    ctx->pc = 0x238c5cu;
    // NOP
label_238c60:
    // 0x238c60: 0x8c420084  lw          $v0, 0x84($v0)
    ctx->pc = 0x238c60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 132)));
label_238c64:
    // 0x238c64: 0x0  nop
    ctx->pc = 0x238c64u;
    // NOP
label_238c68:
    // 0x238c68: 0x8c420088  lw          $v0, 0x88($v0)
    ctx->pc = 0x238c68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 136)));
label_238c6c:
    // 0x238c6c: 0x0  nop
    ctx->pc = 0x238c6cu;
    // NOP
label_238c70:
    // 0x238c70: 0x8c42008c  lw          $v0, 0x8C($v0)
    ctx->pc = 0x238c70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 140)));
label_238c74:
    // 0x238c74: 0x0  nop
    ctx->pc = 0x238c74u;
    // NOP
label_238c78:
    // 0x238c78: 0x8c420090  lw          $v0, 0x90($v0)
    ctx->pc = 0x238c78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 144)));
label_238c7c:
    // 0x238c7c: 0x0  nop
    ctx->pc = 0x238c7cu;
    // NOP
label_238c80:
    // 0x238c80: 0x8c420080  lw          $v0, 0x80($v0)
    ctx->pc = 0x238c80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 128)));
label_238c84:
    // 0x238c84: 0x0  nop
    ctx->pc = 0x238c84u;
    // NOP
label_238c88:
    // 0x238c88: 0x8c42004c  lw          $v0, 0x4C($v0)
    ctx->pc = 0x238c88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 76)));
label_238c8c:
    // 0x238c8c: 0x0  nop
    ctx->pc = 0x238c8cu;
    // NOP
label_238c90:
    // 0x238c90: 0x8c42009c  lw          $v0, 0x9C($v0)
    ctx->pc = 0x238c90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 156)));
label_238c94:
    // 0x238c94: 0x0  nop
    ctx->pc = 0x238c94u;
    // NOP
label_238c98:
    // 0x238c98: 0x8c420070  lw          $v0, 0x70($v0)
    ctx->pc = 0x238c98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 112)));
label_238c9c:
    // 0x238c9c: 0x0  nop
    ctx->pc = 0x238c9cu;
    // NOP
    ctx->pc = 0x238ca0u;
}
