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

// Function: func_00135AE0
// Address: 0x135ae0 - 0x135cc8
void func_00135AE0_0x135ae0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00135AE0_0x135ae0");
#endif

    switch (ctx->pc) {
        case 0x135ae0u: goto label_135ae0;
        case 0x135ae4u: goto label_135ae4;
        case 0x135ae8u: goto label_135ae8;
        case 0x135aecu: goto label_135aec;
        case 0x135af0u: goto label_135af0;
        case 0x135af4u: goto label_135af4;
        case 0x135af8u: goto label_135af8;
        case 0x135afcu: goto label_135afc;
        case 0x135b00u: goto label_135b00;
        case 0x135b04u: goto label_135b04;
        case 0x135b08u: goto label_135b08;
        case 0x135b0cu: goto label_135b0c;
        case 0x135b10u: goto label_135b10;
        case 0x135b14u: goto label_135b14;
        case 0x135b18u: goto label_135b18;
        case 0x135b1cu: goto label_135b1c;
        case 0x135b20u: goto label_135b20;
        case 0x135b24u: goto label_135b24;
        case 0x135b28u: goto label_135b28;
        case 0x135b2cu: goto label_135b2c;
        case 0x135b30u: goto label_135b30;
        case 0x135b34u: goto label_135b34;
        case 0x135b38u: goto label_135b38;
        case 0x135b3cu: goto label_135b3c;
        case 0x135b40u: goto label_135b40;
        case 0x135b44u: goto label_135b44;
        case 0x135b48u: goto label_135b48;
        case 0x135b4cu: goto label_135b4c;
        case 0x135b50u: goto label_135b50;
        case 0x135b54u: goto label_135b54;
        case 0x135b58u: goto label_135b58;
        case 0x135b5cu: goto label_135b5c;
        case 0x135b60u: goto label_135b60;
        case 0x135b64u: goto label_135b64;
        case 0x135b68u: goto label_135b68;
        case 0x135b6cu: goto label_135b6c;
        case 0x135b70u: goto label_135b70;
        case 0x135b74u: goto label_135b74;
        case 0x135b78u: goto label_135b78;
        case 0x135b7cu: goto label_135b7c;
        case 0x135b80u: goto label_135b80;
        case 0x135b84u: goto label_135b84;
        case 0x135b88u: goto label_135b88;
        case 0x135b8cu: goto label_135b8c;
        case 0x135b90u: goto label_135b90;
        case 0x135b94u: goto label_135b94;
        case 0x135b98u: goto label_135b98;
        case 0x135b9cu: goto label_135b9c;
        case 0x135ba0u: goto label_135ba0;
        case 0x135ba4u: goto label_135ba4;
        case 0x135ba8u: goto label_135ba8;
        case 0x135bacu: goto label_135bac;
        case 0x135bb0u: goto label_135bb0;
        case 0x135bb4u: goto label_135bb4;
        case 0x135bb8u: goto label_135bb8;
        case 0x135bbcu: goto label_135bbc;
        case 0x135bc0u: goto label_135bc0;
        case 0x135bc4u: goto label_135bc4;
        case 0x135bc8u: goto label_135bc8;
        case 0x135bccu: goto label_135bcc;
        case 0x135bd0u: goto label_135bd0;
        case 0x135bd4u: goto label_135bd4;
        case 0x135bd8u: goto label_135bd8;
        case 0x135bdcu: goto label_135bdc;
        case 0x135be0u: goto label_135be0;
        case 0x135be4u: goto label_135be4;
        case 0x135be8u: goto label_135be8;
        case 0x135becu: goto label_135bec;
        case 0x135bf0u: goto label_135bf0;
        case 0x135bf4u: goto label_135bf4;
        case 0x135bf8u: goto label_135bf8;
        case 0x135bfcu: goto label_135bfc;
        case 0x135c00u: goto label_135c00;
        case 0x135c04u: goto label_135c04;
        case 0x135c08u: goto label_135c08;
        case 0x135c0cu: goto label_135c0c;
        case 0x135c10u: goto label_135c10;
        case 0x135c14u: goto label_135c14;
        case 0x135c18u: goto label_135c18;
        case 0x135c1cu: goto label_135c1c;
        case 0x135c20u: goto label_135c20;
        case 0x135c24u: goto label_135c24;
        case 0x135c28u: goto label_135c28;
        case 0x135c2cu: goto label_135c2c;
        case 0x135c30u: goto label_135c30;
        case 0x135c34u: goto label_135c34;
        case 0x135c38u: goto label_135c38;
        case 0x135c3cu: goto label_135c3c;
        case 0x135c40u: goto label_135c40;
        case 0x135c44u: goto label_135c44;
        case 0x135c48u: goto label_135c48;
        case 0x135c4cu: goto label_135c4c;
        case 0x135c50u: goto label_135c50;
        case 0x135c54u: goto label_135c54;
        case 0x135c58u: goto label_135c58;
        case 0x135c5cu: goto label_135c5c;
        case 0x135c60u: goto label_135c60;
        case 0x135c64u: goto label_135c64;
        case 0x135c68u: goto label_135c68;
        case 0x135c6cu: goto label_135c6c;
        case 0x135c70u: goto label_135c70;
        case 0x135c74u: goto label_135c74;
        case 0x135c78u: goto label_135c78;
        case 0x135c7cu: goto label_135c7c;
        case 0x135c80u: goto label_135c80;
        case 0x135c84u: goto label_135c84;
        case 0x135c88u: goto label_135c88;
        case 0x135c8cu: goto label_135c8c;
        case 0x135c90u: goto label_135c90;
        case 0x135c94u: goto label_135c94;
        case 0x135c98u: goto label_135c98;
        case 0x135c9cu: goto label_135c9c;
        case 0x135ca0u: goto label_135ca0;
        case 0x135ca4u: goto label_135ca4;
        case 0x135ca8u: goto label_135ca8;
        case 0x135cacu: goto label_135cac;
        case 0x135cb0u: goto label_135cb0;
        case 0x135cb4u: goto label_135cb4;
        case 0x135cb8u: goto label_135cb8;
        case 0x135cbcu: goto label_135cbc;
        case 0x135cc0u: goto label_135cc0;
        case 0x135cc4u: goto label_135cc4;
        default: break;
    }

    ctx->pc = 0x135ae0u;

label_135ae0:
    // 0x135ae0: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x135ae0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
label_135ae4:
    // 0x135ae4: 0x2402007b  addiu       $v0, $zero, 0x7B
    ctx->pc = 0x135ae4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 123));
label_135ae8:
    // 0x135ae8: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x135ae8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
label_135aec:
    // 0x135aec: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x135aecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
label_135af0:
    // 0x135af0: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x135af0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_135af4:
    // 0x135af4: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x135af4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_135af8:
    // 0x135af8: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x135af8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
label_135afc:
    // 0x135afc: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x135afcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
label_135b00:
    // 0x135b00: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x135b00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_135b04:
    // 0x135b04: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x135b04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
label_135b08:
    // 0x135b08: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x135b08u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_135b0c:
    // 0x135b0c: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x135b0cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
label_135b10:
    // 0x135b10: 0xa7a20000  sh          $v0, 0x0($sp)
    ctx->pc = 0x135b10u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 2));
label_135b14:
    // 0x135b14: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x135b14u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
label_135b18:
    // 0x135b18: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x135b18u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
label_135b1c:
    // 0x135b1c: 0xc04d294  jal         func_134A50
label_135b20:
    if (ctx->pc == 0x135B20u) {
        ctx->pc = 0x135B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135B1Cu;
        // 0x135b20: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x135B24u;
        goto label_135b24;
    }
    ctx->pc = 0x135B1Cu;
    SET_GPR_U32(ctx, 31, 0x135B24u);
    ctx->pc = 0x135B20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x135B1Cu;
    // 0x135b20: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x134A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x134A50u, 0x135B1Cu, 0x135B24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x135B24u;
label_135b24:
    // 0x135b24: 0x8e220074  lw          $v0, 0x74($s1)
    ctx->pc = 0x135b24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 116)));
label_135b28:
    // 0x135b28: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x135b28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_135b2c:
    // 0x135b2c: 0x1440005c  bnez        $v0, . + 4 + (0x5C << 2)
label_135b30:
    if (ctx->pc == 0x135B30u) {
        ctx->pc = 0x135B30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135B2Cu;
        // 0x135b30: 0xae220074  sw          $v0, 0x74($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 116), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x135B34u;
        goto label_135b34;
    }
    ctx->pc = 0x135B2Cu;
    {
        const bool branch_taken_0x135b2c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x135B30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135B2Cu;
        // 0x135b30: 0xae220074  sw          $v0, 0x74($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 116), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x135b2c) {
            ctx->pc = 0x135CA0u;
            goto label_135ca0;
        }
    }
    ctx->pc = 0x135B34u;
label_135b34:
    // 0x135b34: 0x8e220020  lw          $v0, 0x20($s1)
    ctx->pc = 0x135b34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
label_135b38:
    // 0x135b38: 0x26300080  addiu       $s0, $s1, 0x80
    ctx->pc = 0x135b38u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 128));
label_135b3c:
    // 0x135b3c: 0x84440020  lh          $a0, 0x20($v0)
    ctx->pc = 0x135b3cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 32)));
label_135b40:
    // 0x135b40: 0x8c420024  lw          $v0, 0x24($v0)
    ctx->pc = 0x135b40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
label_135b44:
    // 0x135b44: 0x40f809  jalr        $v0
label_135b48:
    if (ctx->pc == 0x135B48u) {
        ctx->pc = 0x135B48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135B44u;
        // 0x135b48: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x135B4Cu;
        goto label_135b4c;
    }
    ctx->pc = 0x135B44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x135B4Cu);
        ctx->pc = 0x135B48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135B44u;
        // 0x135b48: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x135B44u, 0x135B4Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x135B4Cu;
label_135b4c:
    // 0x135b4c: 0x8e220080  lw          $v0, 0x80($s1)
    ctx->pc = 0x135b4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 128)));
label_135b50:
    // 0x135b50: 0x27b20020  addiu       $s2, $sp, 0x20
    ctx->pc = 0x135b50u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_135b54:
    // 0x135b54: 0xafb00020  sw          $s0, 0x20($sp)
    ctx->pc = 0x135b54u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 16));
label_135b58:
    // 0x135b58: 0xae420004  sw          $v0, 0x4($s2)
    ctx->pc = 0x135b58u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
label_135b5c:
    // 0x135b5c: 0x8fa20024  lw          $v0, 0x24($sp)
    ctx->pc = 0x135b5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
label_135b60:
    // 0x135b60: 0x50500017  beql        $v0, $s0, . + 4 + (0x17 << 2)
label_135b64:
    if (ctx->pc == 0x135B64u) {
        ctx->pc = 0x135B64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135B60u;
        // 0x135b64: 0x8e220080  lw          $v0, 0x80($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 128)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x135B68u;
        goto label_135b68;
    }
    ctx->pc = 0x135B60u;
    {
        const bool branch_taken_0x135b60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        if (branch_taken_0x135b60) {
            ctx->pc = 0x135B64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x135B60u;
            // 0x135b64: 0x8e220080  lw          $v0, 0x80($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 128)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x135BC0u;
            goto label_135bc0;
        }
    }
    ctx->pc = 0x135B68u;
label_135b68:
    // 0x135b68: 0x8fa20024  lw          $v0, 0x24($sp)
    ctx->pc = 0x135b68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
label_135b6c:
    // 0x135b6c: 0x0  nop
    ctx->pc = 0x135b6cu;
    // NOP
label_135b70:
    // 0x135b70: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x135b70u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_135b74:
    // 0x135b74: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x135b74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_135b78:
    // 0x135b78: 0x94a30000  lhu         $v1, 0x0($a1)
    ctx->pc = 0x135b78u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
label_135b7c:
    // 0x135b7c: 0xae420004  sw          $v0, 0x4($s2)
    ctx->pc = 0x135b7cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
label_135b80:
    // 0x135b80: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x135b80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_135b84:
    // 0x135b84: 0x2442e848  addiu       $v0, $v0, -0x17B8
    ctx->pc = 0x135b84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961224));
label_135b88:
    // 0x135b88: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x135b88u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_135b8c:
    // 0x135b8c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x135b8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_135b90:
    // 0x135b90: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x135b90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_135b94:
    // 0x135b94: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x135b94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_135b98:
    // 0x135b98: 0x84440048  lh          $a0, 0x48($v0)
    ctx->pc = 0x135b98u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 72)));
label_135b9c:
    // 0x135b9c: 0x8c42004c  lw          $v0, 0x4C($v0)
    ctx->pc = 0x135b9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 76)));
label_135ba0:
    // 0x135ba0: 0x40f809  jalr        $v0
label_135ba4:
    if (ctx->pc == 0x135BA4u) {
        ctx->pc = 0x135BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135BA0u;
        // 0x135ba4: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x135BA8u;
        goto label_135ba8;
    }
    ctx->pc = 0x135BA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x135BA8u);
        ctx->pc = 0x135BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135BA0u;
        // 0x135ba4: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x135BA0u, 0x135BA8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x135BA8u;
label_135ba8:
    // 0x135ba8: 0x8fa30024  lw          $v1, 0x24($sp)
    ctx->pc = 0x135ba8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
label_135bac:
    // 0x135bac: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x135bacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_135bb0:
    // 0x135bb0: 0x1462ffef  bne         $v1, $v0, . + 4 + (-0x11 << 2)
label_135bb4:
    if (ctx->pc == 0x135BB4u) {
        ctx->pc = 0x135BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135BB0u;
        // 0x135bb4: 0x8fa20024  lw          $v0, 0x24($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x135BB8u;
        goto label_135bb8;
    }
    ctx->pc = 0x135BB0u;
    {
        const bool branch_taken_0x135bb0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x135BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135BB0u;
        // 0x135bb4: 0x8fa20024  lw          $v0, 0x24($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x135bb0) {
            ctx->pc = 0x135B70u;
            if (runtime->eeCheckpointDue(18u)) {
                return;
            }
            goto label_135b70;
        }
    }
    ctx->pc = 0x135BB8u;
label_135bb8:
    // 0x135bb8: 0x8e220080  lw          $v0, 0x80($s1)
    ctx->pc = 0x135bb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 128)));
label_135bbc:
    // 0x135bbc: 0x0  nop
    ctx->pc = 0x135bbcu;
    // NOP
label_135bc0:
    // 0x135bc0: 0x27b20030  addiu       $s2, $sp, 0x30
    ctx->pc = 0x135bc0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_135bc4:
    // 0x135bc4: 0xafb00030  sw          $s0, 0x30($sp)
    ctx->pc = 0x135bc4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 16));
label_135bc8:
    // 0x135bc8: 0xae420004  sw          $v0, 0x4($s2)
    ctx->pc = 0x135bc8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
label_135bcc:
    // 0x135bcc: 0x8fa20034  lw          $v0, 0x34($sp)
    ctx->pc = 0x135bccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
label_135bd0:
    // 0x135bd0: 0x5050000d  beql        $v0, $s0, . + 4 + (0xD << 2)
label_135bd4:
    if (ctx->pc == 0x135BD4u) {
        ctx->pc = 0x135BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135BD0u;
        // 0x135bd4: 0x8e650030  lw          $a1, 0x30($s3) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x135BD8u;
        goto label_135bd8;
    }
    ctx->pc = 0x135BD0u;
    {
        const bool branch_taken_0x135bd0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        if (branch_taken_0x135bd0) {
            ctx->pc = 0x135BD4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x135BD0u;
            // 0x135bd4: 0x8e650030  lw          $a1, 0x30($s3) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x135C08u;
            goto label_135c08;
        }
    }
    ctx->pc = 0x135BD8u;
label_135bd8:
    // 0x135bd8: 0x8fa50034  lw          $a1, 0x34($sp)
    ctx->pc = 0x135bd8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
label_135bdc:
    // 0x135bdc: 0x0  nop
    ctx->pc = 0x135bdcu;
    // NOP
label_135be0:
    // 0x135be0: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x135be0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
label_135be4:
    // 0x135be4: 0x8c447910  lw          $a0, 0x7910($v0)
    ctx->pc = 0x135be4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 30992)));
label_135be8:
    // 0x135be8: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x135be8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_135bec:
    // 0x135bec: 0xc04f6c6  jal         func_13DB18
label_135bf0:
    if (ctx->pc == 0x135BF0u) {
        ctx->pc = 0x135BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135BECu;
        // 0x135bf0: 0xae420004  sw          $v0, 0x4($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x135BF4u;
        goto label_135bf4;
    }
    ctx->pc = 0x135BECu;
    SET_GPR_U32(ctx, 31, 0x135BF4u);
    ctx->pc = 0x135BF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x135BECu;
    // 0x135bf0: 0xae420004  sw          $v0, 0x4($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB18u, 0x135BECu, 0x135BF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x135BF4u;
label_135bf4:
    // 0x135bf4: 0x8fa30034  lw          $v1, 0x34($sp)
    ctx->pc = 0x135bf4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
label_135bf8:
    // 0x135bf8: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x135bf8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_135bfc:
    // 0x135bfc: 0x1462fff8  bne         $v1, $v0, . + 4 + (-0x8 << 2)
label_135c00:
    if (ctx->pc == 0x135C00u) {
        ctx->pc = 0x135C00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135BFCu;
        // 0x135c00: 0x8fa50034  lw          $a1, 0x34($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x135C04u;
        goto label_135c04;
    }
    ctx->pc = 0x135BFCu;
    {
        const bool branch_taken_0x135bfc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x135C00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135BFCu;
        // 0x135c00: 0x8fa50034  lw          $a1, 0x34($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x135bfc) {
            ctx->pc = 0x135BE0u;
            if (runtime->eeCheckpointDue(9u)) {
                return;
            }
            goto label_135be0;
        }
    }
    ctx->pc = 0x135C04u;
label_135c04:
    // 0x135c04: 0x8e650030  lw          $a1, 0x30($s3)
    ctx->pc = 0x135c04u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 48)));
label_135c08:
    // 0x135c08: 0xae100004  sw          $s0, 0x4($s0)
    ctx->pc = 0x135c08u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 16));
label_135c0c:
    // 0x135c0c: 0x8ca30020  lw          $v1, 0x20($a1)
    ctx->pc = 0x135c0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 32)));
label_135c10:
    // 0x135c10: 0xae100000  sw          $s0, 0x0($s0)
    ctx->pc = 0x135c10u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 16));
label_135c14:
    // 0x135c14: 0x8c620094  lw          $v0, 0x94($v1)
    ctx->pc = 0x135c14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 148)));
label_135c18:
    // 0x135c18: 0x84640090  lh          $a0, 0x90($v1)
    ctx->pc = 0x135c18u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 144)));
label_135c1c:
    // 0x135c1c: 0x40f809  jalr        $v0
label_135c20:
    if (ctx->pc == 0x135C20u) {
        ctx->pc = 0x135C20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135C1Cu;
        // 0x135c20: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x135C24u;
        goto label_135c24;
    }
    ctx->pc = 0x135C1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x135C24u);
        ctx->pc = 0x135C20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135C1Cu;
        // 0x135c20: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x135C1Cu, 0x135C24u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x135C24u;
label_135c24:
    // 0x135c24: 0x54510008  bnel        $v0, $s1, . + 4 + (0x8 << 2)
label_135c28:
    if (ctx->pc == 0x135C28u) {
        ctx->pc = 0x135C28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135C24u;
        // 0x135c28: 0x8e27001c  lw          $a3, 0x1C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x135C2Cu;
        goto label_135c2c;
    }
    ctx->pc = 0x135C24u;
    {
        const bool branch_taken_0x135c24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        if (branch_taken_0x135c24) {
            ctx->pc = 0x135C28u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x135C24u;
            // 0x135c28: 0x8e27001c  lw          $a3, 0x1C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x135C48u;
            goto label_135c48;
        }
    }
    ctx->pc = 0x135C2Cu;
label_135c2c:
    // 0x135c2c: 0x8e630030  lw          $v1, 0x30($s3)
    ctx->pc = 0x135c2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 48)));
label_135c30:
    // 0x135c30: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x135c30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_135c34:
    // 0x135c34: 0x84440088  lh          $a0, 0x88($v0)
    ctx->pc = 0x135c34u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 136)));
label_135c38:
    // 0x135c38: 0x8c42008c  lw          $v0, 0x8C($v0)
    ctx->pc = 0x135c38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 140)));
label_135c3c:
    // 0x135c3c: 0x40f809  jalr        $v0
label_135c40:
    if (ctx->pc == 0x135C40u) {
        ctx->pc = 0x135C40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135C3Cu;
        // 0x135c40: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x135C44u;
        goto label_135c44;
    }
    ctx->pc = 0x135C3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x135C44u);
        ctx->pc = 0x135C40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135C3Cu;
        // 0x135c40: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x135C3Cu, 0x135C44u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x135C44u;
label_135c44:
    // 0x135c44: 0x8e27001c  lw          $a3, 0x1C($s1)
    ctx->pc = 0x135c44u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
label_135c48:
    // 0x135c48: 0x8e650030  lw          $a1, 0x30($s3)
    ctx->pc = 0x135c48u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 48)));
label_135c4c:
    // 0x135c4c: 0x8ca40044  lw          $a0, 0x44($a1)
    ctx->pc = 0x135c4cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 68)));
label_135c50:
    // 0x135c50: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x135c50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_135c54:
    // 0x135c54: 0x822018  mult        $a0, $a0, $v0
    ctx->pc = 0x135c54u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
label_135c58:
    // 0x135c58: 0x71880  sll         $v1, $a3, 2
    ctx->pc = 0x135c58u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
label_135c5c:
    // 0x135c5c: 0x8ca20024  lw          $v0, 0x24($a1)
    ctx->pc = 0x135c5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 36)));
label_135c60:
    // 0x135c60: 0x24a60034  addiu       $a2, $a1, 0x34
    ctx->pc = 0x135c60u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), 52));
label_135c64:
    // 0x135c64: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x135c64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_135c68:
    // 0x135c68: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x135c68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_135c6c:
    // 0x135c6c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x135c6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_135c70:
    // 0x135c70: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x135c70u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
label_135c74:
    // 0x135c74: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x135c74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_135c78:
    // 0x135c78: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x135c78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_135c7c:
    // 0x135c7c: 0x8ca40034  lw          $a0, 0x34($a1)
    ctx->pc = 0x135c7cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 52)));
label_135c80:
    // 0x135c80: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x135c80u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_135c84:
    // 0x135c84: 0xacc20004  sw          $v0, 0x4($a2)
    ctx->pc = 0x135c84u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 2));
label_135c88:
    // 0x135c88: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x135c88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_135c8c:
    // 0x135c8c: 0x8e22007c  lw          $v0, 0x7C($s1)
    ctx->pc = 0x135c8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 124)));
label_135c90:
    // 0x135c90: 0xac670000  sw          $a3, 0x0($v1)
    ctx->pc = 0x135c90u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 7));
label_135c94:
    // 0x135c94: 0xac400018  sw          $zero, 0x18($v0)
    ctx->pc = 0x135c94u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 0));
label_135c98:
    // 0x135c98: 0x10000003  b           . + 4 + (0x3 << 2)
label_135c9c:
    if (ctx->pc == 0x135C9Cu) {
        ctx->pc = 0x135C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135C98u;
        // 0x135c9c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x135CA0u;
        goto label_135ca0;
    }
    ctx->pc = 0x135C98u;
    {
        const bool branch_taken_0x135c98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x135C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135C98u;
        // 0x135c9c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x135c98) {
            ctx->pc = 0x135CA8u;
            goto label_135ca8;
        }
    }
    ctx->pc = 0x135CA0u;
label_135ca0:
    // 0x135ca0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x135ca0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_135ca4:
    // 0x135ca4: 0x0  nop
    ctx->pc = 0x135ca4u;
    // NOP
label_135ca8:
    // 0x135ca8: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x135ca8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_135cac:
    // 0x135cac: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x135cacu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_135cb0:
    // 0x135cb0: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x135cb0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_135cb4:
    // 0x135cb4: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x135cb4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_135cb8:
    // 0x135cb8: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x135cb8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_135cbc:
    // 0x135cbc: 0x3e00008  jr          $ra
label_135cc0:
    if (ctx->pc == 0x135CC0u) {
        ctx->pc = 0x135CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135CBCu;
        // 0x135cc0: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x135CC4u;
        goto label_135cc4;
    }
    ctx->pc = 0x135CBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x135CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135CBCu;
        // 0x135cc0: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x135CBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x135CC4u;
label_135cc4:
    // 0x135cc4: 0x0  nop
    ctx->pc = 0x135cc4u;
    // NOP
    ctx->pc = 0x135cc8u;
}
